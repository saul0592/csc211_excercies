// This program demonstrates how file stream objects may
// be passed by reference to functions.

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Function prototypes
bool openFileIn(fstream &file, string name);
void showContents(fstream &file);

int main() {
    fstream dataFile;

    if (openFileIn(dataFile, "demofile.txt")) {
        cout << "File opened successfully.\n";
        cout << "Now reading data from the file.\n\n";
        showContents(dataFile);
        dataFile.close();
        cout << "\nDone.\n";
    }
    else {
        cout << "File open error!" << endl;
    }

    return 0;
}

// Definition of function openFileIn
// Opens a file for input and returns true/false.
bool openFileIn(fstream &file, string name) {
    file.open(name, ios::in);

    if (file.fail())
        return false;
    else
        return true;
}

// Definition of function showContents
// Reads and displays each line from the file.
void showContents(fstream &file) {
    string line;
    while (getline(file, line))
        cout << line << endl;
}
