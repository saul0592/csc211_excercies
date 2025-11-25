#include <iostream>
using namespace std;

// Function prototype
void countdown(int);

int main() {
    countdown(5);   
    return 0;
}

// Recursive countdown function
void countdown(int n) {
    if (n > 0) {
        cout << n << endl;
        countdown(n - 1);   // call recursion
    } else {
        cout << "recursion." << endl;
    }
}
