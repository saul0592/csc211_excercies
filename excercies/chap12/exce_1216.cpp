#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Division {
    string name;
    int quarter;
    double sales;
};

int main() {
    const string divisions[4] = {"East", "West", "North", "South"};
    Division data;
    ofstream outFile("salesdata.txt");

    if (!outFile) {
        cout << "Error opening file." << endl;
        return 1;
    }

    // Loop through divisions and quarters
    for (int d = 0; d < 4; d++) {
        for (int q = 1; q <= 4; q++) {
            data.name = divisions[d];
            data.quarter = q;

            // Input validation for sales
            do {
                cout << "Enter sales for " << data.name
                     << " Division, Quarter " << data.quarter << ": $";
                cin >> data.sales;

                if (data.sales < 0)
                    cout << "ERROR: Sales cannot be negative. Try again.\n";

            } while (data.sales < 0);

            // Write to file
            outFile << data.name << " "
                    << data.quarter << " "
                    << data.sales << endl;
        }
    }

    outFile.close();
    cout << "\nSales data successfully written to file 'salesdata.txt'.\n";

    return 0;
}
