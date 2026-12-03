// CSC 134
// M6T1 - Caylee Castillo

#include <iostream>
using namespace std;

// Function Declarations
void method1();
void method2();

// main
int main() {
    // Count # of cars passing a construction site per day, two different ways
    method1();
    cout << endl;
    method2();

    return 0;
}

// function definitions
void method1() {
    // Method one - no arrays (using a while loop)
    // Count 5 days of cars, get total and average
    cout << "Enter the number of cars passing the site each day." << endl;
    cout << "Day 0 = Monday, Day 4 = Friday" << endl;
    const int SIZE = 5;
    int count = 0;
    int cars_today;      // current value, to add
    int cars_total = 0;  // add up 
    double cars_avg = 0; // average

    while (count < SIZE) {
        cout << "Day " << count << ": ";
        cin >> cars_today;
        cars_total += cars_today;
        count++; // Move to next day
    }
    cout << "Total = " << cars_total << endl;
    cars_avg = (double) cars_total / SIZE;
    cout << "Average = " << cars_avg << endl;
}

void method2() {
    // Method 2 uses two arrays (using for loops):
    // Names of the days
    // # cars counted on each day

    const int SIZE = 5;
    string days[SIZE] = {"M", "T", "W", "Th", "F"}; // initialized
    int cars[SIZE]; // not initialized
    int cars_total = 0;
    double cars_avg = 0.0;

    for (int i = 0; i < SIZE; i++) {
        cout << "# of cars on " << days[i] << ": ";
        cin >> cars[i];
    }

    // print output in "tabular" (table) format
    cout << "\nDay\tCars" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << days[i] << "\t" << cars[i] << endl;
        // find the total
        cars_total += cars[i];
    }

}