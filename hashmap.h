#ifndef HASHMAP_H
#define HASHMAP_H

#include <string>
#include <vector>

class HashMap {
private:
    static const int TABLE_SIZE = 10;

    struct Node {
        std::string key;
        int value;
        Node* next;

        Node(std::string k, int v);
    };

    std::vector<Node*> table;

    int hashFunction(const std::string& key);

public:
    HashMap();
    void put(const std::string& key, int value);
    bool get(const std::string& key, int& value);
    bool remove(const std::string& key);
    void display();
};

#endif
