#include "hashmap.h"
#include <iostream>

HashMap::Node::Node(std::string k, int v) {
    key = k;
    value = v;
    next = nullptr;
}

HashMap::HashMap() {
    table.resize(TABLE_SIZE, nullptr);
}

int HashMap::hashFunction(const std::string& key) {
    int hash = 0;
    for (char ch : key) {
        hash += ch;
    }
    return hash % TABLE_SIZE;
}

void HashMap::put(const std::string& key, int value) {
    int index = hashFunction(key);
    Node* curr = table[index];

    while (curr != nullptr) {
        if (curr->key == key) {
            curr->value = value;  // update value
            return;
        }
        curr = curr->next;
    }

    Node* newNode = new Node(key, value);
    newNode->next = table[index];
    table[index] = newNode;
}

bool HashMap::get(const std::string& key, int& value) {
    int index = hashFunction(key);
    Node* curr = table[index];

    while (curr != nullptr) {
        if (curr->key == key) {
            value = curr->value;
            return true;
        }
        curr = curr->next;
    }
    return false;
}

bool HashMap::remove(const std::string& key) {
    int index = hashFunction(key);
    Node* curr = table[index];
    Node* prev = nullptr;

    while (curr != nullptr) {
        if (curr->key == key) {
            if (prev == nullptr)
                table[index] = curr->next;
            else
                prev->next = curr->next;

            delete curr;
            return true;
        }
        prev = curr;
        curr = curr->next;
    }
    return false;
}

void HashMap::display() {
    for (int i = 0; i < TABLE_SIZE; i++) {
        std::cout << "Index " << i << ": ";
        Node* curr = table[i];
        while (curr != nullptr) {
            std::cout << "(" << curr->key << ", " << curr->value << ") -> ";
            curr = curr->next;
        }
        std::cout << "NULL\n";
    }
}
