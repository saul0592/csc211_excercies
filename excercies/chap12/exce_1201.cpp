#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename;
    string line;
    ifstream file;
    int lineCount = 0;

    cout << "Enter the filename: ";
    getline(cin, filename);

    file.open(filename);

    if (!file) {
        cout << "Error: Could not open the file." << endl;
        return 1;
    }

    while (getline(file, line) && lineCount < 10) {
        cout << line << endl;
        lineCount++;
    }

    if (lineCount < 10) {
        cout << "\nThe file has fewer than 10 lines. Entire file displayed." << endl;
    }

    file.close();
    return 0;
}
