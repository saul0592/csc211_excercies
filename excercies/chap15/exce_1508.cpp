#include <iostream>
#include <string>
using namespace std;

// Base class: CustomerData
class CustomerData {
private:
    string name;
    string address;
    string phoneNumber;
    int customerID;

public:
    CustomerData() : name(""), address(""), phoneNumber(""), customerID(0) {}
    CustomerData(string n, string addr, string phone, int id)
        : name(n), address(addr), phoneNumber(phone), customerID(id) {}

    void setName(const string &n) { name = n; }
    void setAddress(const string &addr) { address = addr; }
    void setPhoneNumber(const string &phone) { phoneNumber = phone; }
    void setCustomerID(int id) { customerID = id; }

    string getName() const { return name; }
    string getAddress() const { return address; }
    string getPhoneNumber() const { return phoneNumber; }
    int getCustomerID() const { return customerID; }

    void displayCustomerInfo() const {
        cout << "Customer Name: " << name << endl;
        cout << "Address: " << address << endl;
        cout << "Phone: " << phoneNumber << endl;
        cout << "Customer ID: " << customerID << endl;
    }
};

// Derived class: PreferredCustomer
class PreferredCustomer : public CustomerData {
private:
    double purchasesAmount;
    double discountLevel;

    // Update discount based on purchasesAmount
    void updateDiscount() {
        if (purchasesAmount >= 2000)
            discountLevel = 10.0;
        else if (purchasesAmount >= 1500)
            discountLevel = 7.0;
        else if (purchasesAmount >= 1000)
            discountLevel = 6.0;
        else if (purchasesAmount >= 500)
            discountLevel = 5.0;
        else
            discountLevel = 0.0;
    }

public:
    PreferredCustomer() : CustomerData(), purchasesAmount(0.0), discountLevel(0.0) {}

    PreferredCustomer(string n, string addr, string phone, int id, double purchases = 0.0)
        : CustomerData(n, addr, phone, id), purchasesAmount(purchases) {
        updateDiscount();
    }

    void addPurchase(double amount) {
        if (amount < 0) {
            cout << "Invalid purchase amount. Must be non-negative." << endl;
            return;
        }
        purchasesAmount += amount;
        updateDiscount();
    }

    double getPurchasesAmount() const { return purchasesAmount; }
    double getDiscountLevel() const { return discountLevel; }

    void displayInfo() const {
        displayCustomerInfo();
        cout << "Total Purchases: $" << purchasesAmount << endl;
        cout << "Discount Level: " << discountLevel << "%\n";
    }
};

// Example usage
int main() {
    PreferredCustomer customer("John Doe", "123 Main St", "555-1234", 101);

    double purchase;
    char more = 'y';
    while (more == 'y' || more == 'Y') {
        cout << "Enter purchase amount: $";
        cin >> purchase;

        if (purchase >= 0) {
            customer.addPurchase(purchase);
            customer.displayInfo();
        } else {
            cout << "Purchase amount cannot be negative.\n";
        }

        cout << "Add another purchase? (y/n): ";
        cin >> more;
    }

    cout << "Final Customer Info:\n";
    customer.displayInfo();

    return 0;
}
