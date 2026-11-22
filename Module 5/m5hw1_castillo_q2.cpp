// CSC 134
// M5HW1 - bronze q2
// Caylee Castillo
// 11/22/2026

#include <iostream>

using namespace std;

int main() {
    double width, length, height;

    // prompt and validate width
    cout << "Enter the width of the block: ";
    cin >> width;
    while (width <= 0) {
        cout << "Invalid input. Width must be greater than 0. Enter width: ";
        cin >> width;
    }

    // prompt and validate length
    cout << "Enter the length of the block: ";
    cin >> length;
    while (length <= 0) {
        cout << "Invalid input. Length must be greater than 0. Enter length: ";
        cin >> length;
    }

    // prompt and validate height
    cout << "Enter the height of the block: ";
    cin >> height;
    while (height <= 0) {
        cout << "Invalid input. Height must be greater than 0. Enter height: ";
        cin >> height;
    }

    // calculate and display volume
    double volume = width * length * height;
    cout << "The volume of the block is " << volume << "." << endl;

    return 0;
}