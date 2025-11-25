#include <iostream>
#include <string>
using namespace std;

// Exception Classes
class InvalidDay {};
class InvalidMonth {};

//  Date Class 
class Date {
private:
    int month;
    int day;
    int year;

    // Days allowed per month
    int daysInMonth(int m) {
        if (m == 4 || m == 6 || m == 9 || m == 11)
            return 30;
        else if (m == 2)
            return 28; // ignore leap year for simplicity
        else
            return 31;
    }

public:
    Date(int m, int d, int y) {
        if (m < 1 || m > 12)
            throw InvalidMonth();
        if (d < 1 || d > daysInMonth(m))
            throw InvalidDay();

        month = m;
        day = d;
        year = y;
    }

    void printDate() {
        cout << month << "/" << day << "/" << year << endl;
    }
};


// main function 

int main() {

    try {
        Date date1(12, 15, 2025);    // Valid
        date1.printDate();
    }
    catch (InvalidMonth) {
        cout << "Error: Invalid month entered.\n";
    }
    catch (InvalidDay) {
        cout << "Error: Invalid day entered.\n";
    }

    try {
        Date date2(13, 10, 2025);    // Invalid month
        date2.printDate();
    }
    catch (InvalidMonth) {
        cout << "Error: Invalid month entered.\n";
    }
    catch (InvalidDay) {
        cout << "Error: Invalid day entered.\n";
    }

    try {
        Date date3(2, 31, 2025);     // Invalid day
        date3.printDate();
    }
    catch (InvalidMonth) {
        cout << "Error: Invalid month entered.\n";
    }
    catch (InvalidDay) {
        cout << "Error: Invalid day entered.\n";
    }

    return 0;
}
