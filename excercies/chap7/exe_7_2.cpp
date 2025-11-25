#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    // months declare in a vector 
    vector<string> months = {"January", "February", "March", "April", "May", "June",
                             "July", "August", "September", "October", "November", "December"};

    // Vector to storage the rainfall
    vector<double> rainfall(12, 0.0);

    // validation th rain and it has to be grather than 0, positives number 
    for (int i = 0; i < 12; i++) {
        double rain;
        while (true) {
            cout << "Enter rainfall for " << months[i] << ": ";
            cin >> rain;

            if (cin.fail()) { //validation of number
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Error: Please enter a valid number." << endl;
            } else if (rain < 0) { //  validation no number negative
                cout << "Error: Rainfall cannot be negative." << endl;
            } else {
                rainfall[i] = rain;
                break;
            }
        }
    }

    // total and average
    double total_rainfall = 0.0;
    for (int i = 0; i < 12; i++)
        total_rainfall += rainfall[i];
    double average_rainfall = total_rainfall / 12.0;

    // min and maxumum
    double max_rain = rainfall[0], min_rain = rainfall[0];
    int max_month = 0, min_month = 0;

    for (int i = 1; i < 12; i++) {
        if (rainfall[i] > max_rain) {
            max_rain = rainfall[i];
            max_month = i;
        }
        if (rainfall[i] < min_rain) {
            min_rain = rainfall[i];
            min_month = i;
        }
    }

    // show results
    cout << "\n--- Rainfall Statistics ---\n";
    cout << "Total annual rainfall: " << total_rainfall << endl;
    cout << "Average monthly rainfall: " << average_rainfall << endl;
    cout << "Month with highest rainfall: " << months[max_month] << " (" << max_rain << ")" << endl;
    cout << "Month with lowest rainfall: "  << months[min_month] << " (" << min_rain << ")" << endl;

    return 0;
}
