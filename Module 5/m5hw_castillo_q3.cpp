// CSC 134
// M5HW1 - bronze q3
// Caylee Castillo
// 11/22/2026

#include <iostream>

using namespace std;

int main() {
    int number;

    // prompt and validate input
    cout << "Enter a number (1 - 10): ";
    cin >> number;

    while (number < 1 || number > 10) {
        cout << "Invalid input. Enter a number (1 - 10): ";
        cin >> number;
    }

    // display the corresponding roman numeral
    cout << "The Roman numeral version of " << number << " is ";

    if (number == 1) {
        cout << "I";
    } else if (number == 2) {
        cout << "II";
    } else if (number == 3) {
        cout << "III";
    } else if (number == 4) {
        cout << "IV";
    } else if (number == 5) {
        cout << "V";
    } else if (number == 6) {
        cout << "VI";
    } else if (number == 7) {
        cout << "VII";
    } else if (number == 8) {
        cout << "VIII";
    } else if (number == 9) {
        cout << "IX";
    } else if (number == 10) {
        cout << "X";
    }

    cout << "." << endl;

    return 0;
}