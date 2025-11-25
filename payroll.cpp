#include <iostream>
#include <iomanip>
using namespace std;

class PayRoll {
private:
    double hourlyRate;   // employee's hourly pay rate
    double hoursWorked;  // number of hours worked (max 60)
    double totalPay;     // total pay for the week

public:
    // Constructor
    PayRoll(double rate = 0.0) {
        hourlyRate = rate;
        hoursWorked = 0.0;
        totalPay = 0.0;
    }

    // Set hours worked with validation (0–60)
    void setHours(double hours) {
        if (hours < 0)
            hoursWorked = 0;
        else if (hours > 60)
            hoursWorked = 60;   // cap at 60
        else
            hoursWorked = hours;

        calcPay();
    }

    // Compute total pay
    void calcPay() {
        totalPay = hourlyRate * hoursWorked;
    }

    // Accessor for total pay
    double getTotalPay() const {
        return totalPay;
    }
};

int main() {
    const int SIZE = 7;
    PayRoll employees[SIZE] = {
        PayRoll(18.50), PayRoll(20.00), PayRoll(15.75),
        PayRoll(22.25), PayRoll(19.00), PayRoll(17.50),
        PayRoll(21.00)
    };

    for (int i = 0; i < SIZE; i++) {
        double hours;
        cout << "Enter hours worked for employee #" << (i + 1) << ": ";
        cin >> hours;

        // Input validation: reprompt if >60 or <0
        while (hours < 0 || hours > 60) {
            cout << "Invalid hours. Please enter 0–60: ";
            cin >> hours;
        }
        employees[i].setHours(hours);
    }

    cout << fixed << setprecision(2);
    cout << "\nGross pay for each employee:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "Employee #" << (i + 1) << ": $"
             << employees[i].getTotalPay() << '\n';
    }

    return 0;
}
