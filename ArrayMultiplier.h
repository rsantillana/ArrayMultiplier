#ifndef ARRAY_MULTIPLIER_H
#define ARRAY_MULTIPLIER_H

#include <iostream>
#include <vector>

class ArrayMultiplier {
private:
    std::vector<int> data; // Vector to hold the array elements

public:
    // Constructor to initialize the array with a given size and fill with default values
    ArrayMultiplier(int size, int initValue = 0);

    // Method to set values in the data array
    void setData(int index, int value);

    // Display method to print the contents of the data array
    void display() const;

    // Multiplication method that uses pass by value
    void multiplyByValue(int multiplier);

    // Multiplication method that uses pass by reference
    void multiplyByReference(const int& multiplier);

    // Destructor
    ~ArrayMultiplier();
};

#endif // ARRAY_MULTIPLIER_H