#include <iostream>
using namespace std;

// Function that allocates an array of integers dynamically
int* allocateArray(int n) {
    int* arr = new int[n];  // allocate memory
    return arr;             // return pointer to caller
}

int main(){
    int size;
    cout<< "enter the size of the array" << endl;
    cin >> size;
    // call the funciton
    int* Myarray = allocateArray(size);
    for (int i = 0; i < size; i++)
    {
        Myarray[i] = i*2;
    }

    //print the array

    for( int i = 0; i < size; i++){
        cout << Myarray[i] << " "; 
    }
    cout << endl;

    delete[] Myarray;
    return 0;

    
}
