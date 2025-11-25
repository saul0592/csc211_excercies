#include <iostream>
#include <vector>
#include "Product.h"
using namespace std;

int main() {
    // Create a vector of Product objects.
    vector<Product> products = {
        Product("Tablet", 239.25),
        Product("Coffee Mug", 30.00)
    };

    // Display the products
    cout << "Product List:\n";
    for (const Product& item : products) {
        item.display();
    }

    return 0;
}
