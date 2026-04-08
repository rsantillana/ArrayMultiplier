#include "ArrayMultiplier.h"

using namespace std;

int main() {
    ArrayMultiplier arr(5);

    // Initialize data
    for (int i = 0; i < 5; i++) {
        arr.setData(i, i + 1); // 1 2 3 4 5
    }

    cout << "Original array:\n";
    arr.display();

    int multiplier = 3;

    cout << "\nAddress of multiplier in main: " << &multiplier << endl;

    // Pass by value
    arr.multiplyByValue(multiplier);

    cout << "\nAfter multiplyByValue (original should NOT change):\n";
    arr.display();

    // Pass by reference
    arr.multiplyByReference(multiplier);

    cout << "\nAfter multiplyByReference (original SHOULD change):\n";
    arr.display();

    return 0;
}