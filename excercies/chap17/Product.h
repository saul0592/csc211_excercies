#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    string name;
    double price;

public:
    Product(string n, double p) {
        name = n;
        price = p;
    }

    void display() const {
        cout << "Product: " << name << " | Price: $" << price << endl;
    }
};

#endif
