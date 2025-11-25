#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes
void showMenu();
void showFees(double, int);
int getValidMonths(); // new function for validation

int main() {
    int choice;   // To hold a menu choice
    int months;   // To hold the number of months

    // Constants for the menu choices
    const int ADULT_CHOICE = 1;
    const int CHILD_CHOICE = 2;
    const int SENIOR_CHOICE = 3;
    const int QUIT_CHOICE = 4;

    // Constants for membership rates
    const double ADULT = 40.0;
    const double CHILD = 20.0;
    const double SENIOR = 30.0;

    // Set up numeric output formatting
    cout << fixed << showpoint << setprecision(2);

    do {
        // Display the menu and get the user's choice
        showMenu();
        cin >> choice;

        // Validate the menu selection
        while (cin.fail() || choice < ADULT_CHOICE || choice > QUIT_CHOICE) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "❌ Invalid choice. Please enter a number between 1 and 4: ";
            cin >> choice;
        }

        // If the user does not want to quit, proceed
        if (choice != QUIT_CHOICE) {
            // Get the number of months (validated)
            months = getValidMonths();

            // Display the membership fees
            switch (choice) {
                case ADULT_CHOICE:
                    showFees(ADULT, months);
                    break;
                case CHILD_CHOICE:
                    showFees(CHILD, months);
                    break;
                case SENIOR_CHOICE:
                    showFees(SENIOR, months);
                    break;
            }
        }

    } while (choice != QUIT_CHOICE);

    cout << "\n👋 Thank you for using our Health Club system!\n";
    return 0;
}

// Function to display the menu
void showMenu() {
    cout << "\n\t\tHealth Club Membership Menu\n"
         << "1. Standard Adult Membership\n"
         << "2. Child Membership\n"
         << "3. Senior Citizen Membership\n"
         << "4. Quit the Program\n"
         << "Enter your choice: ";
}

// Function to get and validate number of months
int getValidMonths() {
    int months;
    cout << "For how many months? ";
    cin >> months;

    while (cin.fail() || months <= 0) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "❌ Invalid input. Please enter a positive number of months: ";
        cin >> months;
    }
    return months;
}

// Function to display the total charges
void showFees(double memberRate, int months) {
    cout << "The total charges are $" << (memberRate * months) << endl;
}
