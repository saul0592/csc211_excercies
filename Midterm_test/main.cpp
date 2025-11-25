// main.cpp
// Saul Mendoza
// Main program for grocery inventory system
//call the main fucntion to the other file thought the classes.
#include "GroceryInv.h"
using namespace std;

int main() {
    GroceryInv store;
    int choice;

    do {
        cout << "\n======= Saul's Grocery Store =======\n";
        cout << "1. Read Inventory from File\n";
        cout << "2. Create New Order\n";
        cout << "3. View Current Inventory\n";
        cout << "4. Sort Items by ID\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                store.readFromFile("inventory.txt");
                break;
            case 2:
                store.createOrder();
                break;
            case 3:
                store.displayInventory();
                break;
            case 4:
                store.sortItems();
                break;
            case 5:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
