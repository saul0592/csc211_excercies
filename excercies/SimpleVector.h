// SimpleVector class template
#ifndef SIMPLEVECTOR_H
#define SIMPLEVECTOR_H

#include <iostream>
#include <new>      // For bad_alloc
#include <cstdlib>  // For exit()
using namespace std;

template <class T>
class SimpleVector
{
private:
    T* aptr;        // Pointer to the allocated array
    int arraySize;  // Number of elements in the array

    void memError(); // Handles memory allocation errors
    void subError(); // Handles subscripts out of range

public:
    // Default constructor
    SimpleVector() : aptr(nullptr), arraySize(0) {}

    // Constructor with size
    SimpleVector(int);

    // Copy constructor
    SimpleVector(const SimpleVector &);

    // Destructor
    ~SimpleVector();

    // Accessor for size
    int size() const { return arraySize; }

    // Accessor to return a specific element
    T getElementAt(int position);

    // Overloaded [] operator
    T &operator[](const int &);
};

// Constructor for SimpleVector class
template <class T>
SimpleVector<T>::SimpleVector(int s)
{
    arraySize = s;
    try
    {
        aptr = new T[s];
    }
    catch (bad_alloc)
    {
        memError();
    }

    // Initialize array elements to 0
    for (int count = 0; count < arraySize; count++)
        *(aptr + count) = 0;
}

// Copy constructor
template <class T>
SimpleVector<T>::SimpleVector(const SimpleVector &obj)
{
    arraySize = obj.arraySize;
    try
    {
        aptr = new T[arraySize];
    }
    catch (bad_alloc)
    {
        memError();
    }

    for (int count = 0; count < arraySize; count++)
        *(aptr + count) = *(obj.aptr + count);
}

// Destructor
template <class T>
SimpleVector<T>::~SimpleVector()
{
    if (arraySize > 0)
        delete[] aptr;
}

// memError function
template <class T>
void SimpleVector<T>::memError()
{
    cout << "ERROR: Cannot allocate memory." << endl;
    exit(EXIT_FAILURE);
}

// subError function
template <class T>
void SimpleVector<T>::subError()
{
    cout << "ERROR: Subscript out of range." << endl;
    exit(EXIT_FAILURE);
}

// getElementAt function
template <class T>
T SimpleVector<T>::getElementAt(int sub)
{
    if (sub < 0 || sub >= arraySize)
        subError();
    return aptr[sub];
}

// Overloaded [] operator
template <class T>
T &SimpleVector<T>::operator[](const int &sub)
{
    if (sub < 0 || sub >= arraySize)
        subError();
    return aptr[sub];
}

#endif
