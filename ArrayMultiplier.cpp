//
// Created by renz_ on 4/8/2026.
//
#include "ArrayMultiplier.h"

using namespace std;

// Constructor
ArrayMultiplier::ArrayMultiplier(int size, int initValue) {
    data.resize(size, initValue);
}

// Set value at index
void ArrayMultiplier::setData(int index, int value) {
    if (index >= 0 && index < data.size()) {
        data[index] = value;
    }
}

// Display array
void ArrayMultiplier::display() const {
    cout << "Array contents: ";
    for (int val : data) {
        cout << val << " ";
    }
    cout << endl;
}

// PASS BY VALUE (works on a COPY)
void ArrayMultiplier::multiplyByValue(int multiplier) {
    cout << "\n[Pass by VALUE]\n";
    cout << "Address of multiplier (copy): " << &multiplier << endl;

    vector<int> temp = data; // copy of array

    for (int& val : temp) {
        val *= multiplier;
    }

    cout << "Modified COPY inside function: ";
    for (int val : temp) {
        cout << val << " ";
    }
    cout << endl;
}

// PASS BY REFERENCE (modifies original)
void ArrayMultiplier::multiplyByReference(const int& multiplier) {
    cout << "\n[Pass by REFERENCE]\n";
    cout << "Address of multiplier (reference): " << &multiplier << endl;

    for (int& val : data) {
        val *= multiplier;
    }
}

// Destructor
ArrayMultiplier::~ArrayMultiplier() {
    cout << "ArrayMultiplier destroyed.\n";
}