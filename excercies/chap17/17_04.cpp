#include <iostream>
#include <vector>
using namespace std;

int main() {
    const int SIZE = 10;

    // Define a vector to hold 10 int values.
    vector<int> numbers(SIZE);

    // Store values in the vector (example: fill with 1–10)
    for (int i = 0; i < SIZE; i++) {
        numbers[i] = i + 1;
    }

    // Display the values in the vector.
    cout << "The values in the vector are:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }

    cout << endl;
    return 0;
}
