#include <iostream>
#include <string>
using namespace std;

// Base class: PersonData
class PersonData {
private:
    string lastName;
    string firstName;
    string address;
    string city;
    string state;
    string zip;
    string phone;

public:
    // Constructors
    PersonData() = default;

    PersonData(string ln, string fn, string addr, string c, string st, string z, string ph)
        : lastName(ln), firstName(fn), address(addr), city(c), state(st), zip(z), phone(ph) {}

    // Mutators (Setters)
    void setLastName(string ln) { lastName = ln; }
    void setFirstName(string fn) { firstName = fn; }
    void setAddress(string addr) { address = addr; }
    void setCity(string c) { city = c; }
    void setState(string st) { state = st; }
    void setZip(string z) { zip = z; }
    void setPhone(string ph) { phone = ph; }

    // Accessors (Getters)
    string getLastName() const { return lastName; }
    string getFirstName() const { return firstName; }
    string getAddress() const { return address; }
    string getCity() const { return city; }
    string getState() const { return state; }
    string getZip() const { return zip; }
    string getPhone() const { return phone; }
};

// Derived class: CustomerData
class CustomerData : public PersonData {
private:
    int customerNumber;
    bool mailingList;

public:
    // Constructors
    CustomerData() : customerNumber(0), mailingList(false) {}

    CustomerData(string ln, string fn, string addr, string c, string st, string z, string ph,
                 int custNum, bool mailList)
        : PersonData(ln, fn, addr, c, st, z, ph), customerNumber(custNum), mailingList(mailList) {}

    // Mutators
    void setCustomerNumber(int num) { customerNumber = num; }
    void setMailingList(bool mailList) { mailingList = mailList; }

    // Accessors
    int getCustomerNumber() const { return customerNumber; }
    bool getMailingList() const { return mailingList; }
};

// Demonstration
int main() {
    // Create a CustomerData object
    CustomerData customer(
        "Mendoza", "Saul", "123 Main St", "Bronx", "NY", "10458", "555-1234", 101, true
    );

    // Display customer data
    cout << "Customer Information:\n";
    cout << "Name: " << customer.getFirstName() << " " << customer.getLastName() << endl;
    cout << "Address: " << customer.getAddress() << ", " << customer.getCity()
         << ", " << customer.getState() << " " << customer.getZip() << endl;
    cout << "Phone: " << customer.getPhone() << endl;
    cout << "Customer Number: " << customer.getCustomerNumber() << endl;
    cout << "On Mailing List: " << (customer.getMailingList() ? "Yes" : "No") << endl;

    return 0;
}

