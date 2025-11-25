#include <iostream>
#include <string>
using namespace std;

// Base class: Employee
class Employee {
private:
    string name;
    int employeeNumber;
    string hireDate;

public:
    // Constructors
    Employee() : name(""), employeeNumber(0), hireDate("") {}
    Employee(const string &n, int num, const string &date)
        : name(n), employeeNumber(num), hireDate(date) {}

    // Accessors
    string getName() const { return name; }
    int getEmployeeNumber() const { return employeeNumber; }
    string getHireDate() const { return hireDate; }

    // Mutators
    void setName(const string &n) { name = n; }
    void setEmployeeNumber(int num) { employeeNumber = num; }
    void setHireDate(const string &date) { hireDate = date; }

    // Display info
    virtual void displayInfo() const {
        cout << "Employee Name: " << name << endl;
        cout << "Employee Number: " << employeeNumber << endl;
        cout << "Hire Date: " << hireDate << endl;
    }

    virtual ~Employee() {} // Virtual destructor
};

// Derived class: ProductionWorker
class ProductionWorker : public Employee {
private:
    int shift;       // 1 = day, 2 = night
    double hourlyRate;

public:
    // Constructors
    ProductionWorker() : Employee(), shift(1), hourlyRate(0.0) {}
    ProductionWorker(const string &n, int num, const string &date, int s, double rate)
        : Employee(n, num, date), shift(s), hourlyRate(rate) {}

    // Accessors
    int getShift() const { return shift; }
    double getHourlyRate() const { return hourlyRate; }

    // Mutators
    void setShift(int s) { 
        if (s == 1 || s == 2) shift = s; 
        else cout << "Invalid shift. Use 1 for day or 2 for night." << endl;
    }
    void setHourlyRate(double rate) { 
        if (rate >= 0) hourlyRate = rate; 
        else cout << "Hourly rate cannot be negative." << endl;
    }

    // Display info (override)
    void displayInfo() const override {
        Employee::displayInfo();
        cout << "Shift: " << (shift == 1 ? "Day" : "Night") << endl;
        cout << "Hourly Pay Rate: $" << hourlyRate << endl;
    }
};

// Example usage
int main() {
    ProductionWorker worker("Alice Smith", 12345, "2020-06-15", 1, 25.50);

    worker.displayInfo();

    // Updating info
    worker.setShift(2);
    worker.setHourlyRate(28.75);

    cout << "\nAfter updates:\n";
    worker.displayInfo();

    return 0;
}
