/*Reverse 
Array Write a function that accepts an int array and the array's size as arguments. 
The func- tion should create a copy of the array, except that the element values should be reversed in the copy. 
The function should return a pointer to the new array. Demonstrate the function in a complete program.*/

#include <iostream>
using namespace std;

// Function prototype
int* reverseArray(const int arr[], int size);

int main() {
    int size;

    // Sample array
    cout << "Enter size of the array: ";
    cin >> size;

    int* arr = new int[size];

    cout << "Enter " << size << " integers:\n";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    // Call function
    int* reversed = reverseArray(arr, size);

    // Display original
    cout << "\nOriginal array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    // Display reversed
    cout << "\nReversed array: ";
    for (int i = 0; i < size; i++) {
        cout << reversed[i] << " ";
    }

    cout << endl;

    // Free memory
    delete[] arr;
    delete[] reversed;

    return 0;
}

// Function that returns a reversed copy of an array
int* reverseArray(const int arr[], int size) {
    int* copy = new int[size];  // Dynamically allocate new array

    for (int i = 0; i < size; i++) {
        copy[i] = arr[size - 1 - i];
    }

    return copy;
}
