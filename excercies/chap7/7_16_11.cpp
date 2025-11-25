#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

// Structure to store division data
struct Division {
    string name;
    int quarter;
    double sales;
};

// Function to get valid sales input
double getValidSales() {
    double amount;
    while (true) {
        cin >> amount;
        if (cin.fail() || amount < 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "❌ Invalid input. Enter a non-negative number: ";
        } else {
            return amount;
        }
    }
}

int main() {
    const int NUM_DIVISIONS = 4;
    const int NUM_QUARTERS = 4;
    string divisionNames[NUM_DIVISIONS] = {"East", "West", "North", "South"};

    ofstream outFile("sales_data.txt");

    if (!outFile) {
        cerr << "Error opening file for writing." << endl;
        return 1;
    }

    Division div;

    cout << fixed << setprecision(2);

    for (int i = 0; i < NUM_DIVISIONS; ++i) {
        div.name = divisionNames[i];
        cout << "\n--- " << div.name << " Division ---" << endl;

        for (int q = 1; q <= NUM_QUARTERS; ++q) {
            div.quarter = q;
            cout << "Enter sales for Quarter " << q << ": $";
            div.sales = getValidSales();

            // Write the data to the file
            outFile << div.name << " "
                    << "Q" << div.quarter << " "
                    << div.sales << endl;
        }
    }

    cout << "\n✅ Sales data has been saved to 'sales_data.txt'.\n";

    outFile.close();
    return 0;
}
