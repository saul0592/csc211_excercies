#include <iostream>
#include <fstream>
#include <cctype> // for toupper
using namespace std;

// Abstract base class for a file filter
class FileFilter {
public:
    virtual ~FileFilter() {} // Virtual destructor

    // Pure virtual function to transform a character
    virtual char transform(char ch) = 0;

    // Perform filtering from input file to output file
    void doFilter(ifstream &in, ofstream &out) {
        char ch;
        while (in.get(ch)) {      // Read each character
            out.put(transform(ch)); // Transform and write
        }
    }
};

// Derived class: EncryptFilter
class EncryptFilter : public FileFilter {
private:
    int key; // Encryption key
public:
    EncryptFilter(int k) : key(k) {}

    char transform(char ch) override {
        // Simple Caesar cipher shift for letters
        if (isalpha(ch)) {
            char base = isupper(ch) ? 'A' : 'a';
            return static_cast<char>(base + (ch - base + key) % 26);
        }
        return ch; // Non-letters are unchanged
    }
};

// Derived class: UppercaseFilter
class UppercaseFilter : public FileFilter {
public:
    char transform(char ch) override {
        return static_cast<char>(toupper(static_cast<unsigned char>(ch)));
    }
};

// Derived class: CopyFilter
class CopyFilter : public FileFilter {
public:
    char transform(char ch) override {
        return ch; // No change
    }
};

// Example usage
int main() {
    ifstream inFile("input.txt");  // Input file
    ofstream outFile("output.txt"); // Output file

    if (!inFile) {
        cerr << "Error opening input file!" << endl;
        return 1;
    }
    if (!outFile) {
        cerr << "Error opening output file!" << endl;
        return 1;
    }

    // Example: Encrypt with key 3
    EncryptFilter encrypt(3);
    encrypt.doFilter(inFile, outFile);

    inFile.close();
    outFile.close();

    cout << "File filtering completed!" << endl;

    return 0;
}
