// GroceryInv.cpp
// Saul Mendoza
// October 25, 2025
// Implementation file for GroceryInv class

#include "GroceryInv.h"

GroceryInv::GroceryInv() {
    // default constructor
}

void GroceryInv::createDefaultInventoryFile(const string& filename) {
    ofstream fout(filename);
    if (!fout) {
        cout << "Error: no se pudo crear el archivo por defecto: " << filename << "\n";
        return;
    }

    fout << "1011 100 1.22 Avocado\n";
    fout << "1012 150 0.63 Tomato\n";
    fout << "1013 200 1.83 Orange\n";
    fout << "1014 80 3.63 Mango\n";
    fout << "1015 155 3.25 Grape\n";
    fout.close();

    cout << "Archivo de inventario por defecto creado: " << filename << "\n";
}

void GroceryInv::readFromFile(const string& filename) {
    inventory.clear();

    ifstream fin(filename);
    if (!fin) {
        cout << "Archivo " << filename << " no encontrado. Creando archivo por defecto...\n";
        createDefaultInventoryFile(filename);

        // try to open
        fin.open(filename);
        if (!fin) {
            cout << "Error abriendo archivo incluso después de crearlo: " << filename << "\n";
            return;
        }
    }
    //push the items
    GroceryItem item;
    while (fin >> item.itemID >> item.qtyOnHand >> item.priceEach >> item.name) {
        item.qtyOrdered = 0;
        inventory.push_back(item);
    }

    fin.close();

    if (inventory.empty()) {
        cout << "Inventory empty.\n";
    } else {
        cout << "Inventory correct uploaded (" << inventory.size() << " items).\n";
    }
}

void GroceryInv::displayInventory() const {
    cout << left << setw(10) << "ID"
         << setw(15) << "Name"
         << setw(12) << "QtyOnHand"
         << setw(10) << "Price" << "\n";
    cout << "-----------------------------------------\n";

    for (const auto& item : inventory) {
        cout << left << setw(10) << item.itemID
             << setw(15) << item.name
             << setw(12) << item.qtyOnHand
             << setw(10) << item.priceEach << "\n";
    }
}

void GroceryInv::createOrder() {
    cout << "\nCreating new order...\n";
    for (auto& item : inventory) {
        cout << "Enter quantity for item ID " << item.itemID << " (" << item.name << "): ";
        cin >> item.qtyOrdered;

        if (item.qtyOrdered > item.qtyOnHand) {
            cout << "Not enough stock! Reducing order to available quantity.\n";
            item.qtyOrdered = item.qtyOnHand;
        }

        item.qtyOnHand -= item.qtyOrdered;
    }

    cout << "\nOrder created successfully!\n";
    calculateTotals();
    writeReceipt("outdata.txt");
}

void GroceryInv::calculateTotals() const {
    double subtotal = 0;
    for (const auto& item : inventory)
        subtotal += item.total();

    double tax = subtotal * 0.08875;
    double grandTotal = subtotal + tax;

    cout << fixed << setprecision(2);
    cout << "\nSubtotal: $" << subtotal;
    cout << "\nTax (8.875%): $" << tax;
    cout << "\nGrand Total: $" << grandTotal << "\n";
}

void GroceryInv::writeReceipt(const string& filename) const {
    ofstream fout(filename);
    if (!fout) {
        cout << "Error creating output file!\n";
        return;
    }

    fout << "===== Grocery Store Receipt =====\n";
    fout << left << setw(10) << "ID"
         << setw(15) << "Name"
         << setw(10) << "Qty"
         << setw(10) << "Price"
         << setw(10) << "Total" << "\n";

    double subtotal = 0;
    for (const auto& item : inventory) {
        fout << left << setw(10) << item.itemID
             << setw(15) << item.name
             << setw(10) << item.qtyOrdered
             << setw(10) << item.priceEach
             << setw(10) << item.total() << "\n";
        subtotal += item.total();
    }

    double tax = subtotal * 0.08875;
    double grandTotal = subtotal + tax;

    fout << "\nSubtotal: $" << subtotal;
    fout << "\nTax (8.875%): $" << tax;
    fout << "\nGrand Total: $" << grandTotal << "\n";
    fout.close();

    cout << "Receipt saved to " << filename << "\n";
}

void GroceryInv::sortItems() {
    sort(inventory.begin(), inventory.end(),
         [](const GroceryItem& a, const GroceryItem& b) {
             return a.itemID < b.itemID;
         });
    cout << "Items sorted by ID.\n";
}
