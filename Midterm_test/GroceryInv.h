// GroceryInv.h
// Saul Mendoza
// October 25, 2025
// Header file for Grocery Inventory System

#ifndef GROCERYINV_H
#define GROCERYINV_H

#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>
#include <algorithm>
using namespace std;

struct GroceryItem {
    int itemID;
    string name;
    int qtyOnHand;
    double priceEach;
    int qtyOrdered;

    double total() const {
        return qtyOrdered * priceEach;
    }
};

class GroceryInv {
private:
    vector<GroceryItem> inventory;

public:
    GroceryInv(); // default constructor
    void createDefaultInventoryFile(const string& filename);
    void readFromFile(const string& filename);
    void displayInventory() const;
    void createOrder();
    void calculateTotals() const;
    void writeReceipt(const string& filename) const;
    void sortItems();
};

#endif
