#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>
using namespace std;

class Customer {
private:
    int custNumber;
    string name;

public:
    Customer(int num, string n) {
        custNumber = num;
        name = n;
    }

    int getCustNumber() const {
        return custNumber;
    }

    string getName() const {
        return name;
    }

    // Needed so set can order elements and detect duplicates
    bool operator<(const Customer& other) const {
        return custNumber < other.custNumber;
    }
};

#endif


