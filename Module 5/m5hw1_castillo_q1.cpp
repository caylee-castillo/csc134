// CSC 134
// M5HW1 - bronze q1
// Caylee Castillo
// 11/22/2026

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    string month1, month2, month3;
    double rain1, rain2, rain3;

    // Input for the first month
    cout << "Enter month: ";
    cin >> month1;
    cout << "Enter rainfall for " << month1 << ": ";
    cin >> rain1;

    // Input for the second month
    cout << "Enter month: ";
    cin >> month2;
    cout << "Enter rainfall for " << month2 << ": ";
    cin >> rain2;

    // Input for the third month
    cout << "Enter month: ";
    cin >> month3;
    cout << "Enter rainfall for " << month3 << ": ";
    cin >> rain3;

    // Calculate the average rainfall
    double average = (rain1 + rain2 + rain3) / 3.0;

    // Display the result rounded to 2 decimal places
    cout << fixed << setprecision(2);
    cout << "The average rainfall for " << month1 << ", " << month2 
         << ", and " << month3 << " is " << average << " inches." << endl;

    return 0;
}