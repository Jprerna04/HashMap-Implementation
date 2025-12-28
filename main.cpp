#include <iostream>
#include <string>
#include "hashmap.h"

using namespace std;

void showMenu() {
    cout << "\n========== HASHMAP MENU ==========\n";
    cout << "1. Insert (Put)\n";
    cout << "2. Search (Get)\n";
    cout << "3. Delete (Remove)\n";
    cout << "4. Display HashMap\n";
    cout << "5. Exit\n";
    cout << "Enter your choice: ";
}

int main() {
    HashMap hm;
    int choice;

    while (true) {
        showMenu();
        cin >> choice;

        if (choice == 1) {
            string key;
            int value;
            cout << "Enter key: ";
            cin >> key;
            cout << "Enter value: ";
            cin >> value;
            hm.put(key, value);
            cout << "Key inserted successfully.\n";

        } else if (choice == 2) {
            string key;
            int value;
            cout << "Enter key to search: ";
            cin >> key;

            if (hm.get(key, value)) {
                cout << "Value = " << value << endl;
            } else {
                cout << "Key not found!\n";
            }

        } else if (choice == 3) {
            string key;
            cout << "Enter key to delete: ";
            cin >> key;

            if (hm.remove(key)) {
                cout << "Key deleted successfully.\n";
            } else {
                cout << "Key not found!\n";
            }

        } else if (choice == 4) {
            hm.display();

        } else if (choice == 5) {
            cout << "Exiting program. Goodbye!\n";
            break;

        } else {
            cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}
