/*
 File Display Program
Write a program that asks the user for the name of a file. The program should display
the contents of the file on the screen. If the file's contents won't fit on a single screen, the
program should dival ya lines of ostie at aime, then aue Each tina the prayed
*/
#include <fstream>
#include <string>
#include <iostream>
using namespace std;

int main() {
    string filename;
    cout << "Enter a filename: ";
    getline(cin, filename);

    ifstream file(filename);

    // Check if file opened successfully
    if (!file) {
        cout << "Error: The file doesn't exist or couldn't be opened: " << filename << endl;
        return 1; // Stop the program
    }

    string line;
    int count_line = 0;
    const int lines_per_page = 24; // Display 24 lines at a time

    // Read file line by line
    while (getline(file, line)) {
        cout << line << endl;
        count_line++;

        // Pause every 24 lines
        if (count_line % lines_per_page == 0) {
            cout << "\nPress ENTER to continue...";
            cin.get();  // Wait for user input
        }
    }

    file.close();
    cout << "\n\nEnd of file reached.\n";

    return 0;
}
