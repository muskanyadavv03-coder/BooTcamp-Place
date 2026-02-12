/*Problem 14: Build Number from Single Digits
Write a program that accepts individual digits one by one (total 3 digits) and builds a 3-digit number. For
inputs 1, 2, 3: build number 123. Formula: num = (d1×100) + (d2×10) + d3. This teaches number
construction.*/
#include <iostream>
using namespace std;
int main() {
    int d1, d2, d3;

    cout << "Enter first digit (0-9): ";
    cin >> d1;

    cout << "Enter second digit (0-9): ";
    cin >> d2;

    cout << "Enter third digit (0-9): ";
    cin >> d3;

    // Validate that the inputs are single digits
    if (d1 < 0 || d1 > 9 || d2 < 0 || d2 > 9 || d3 < 0 || d3 > 9) {
        cout << "Please enter valid single digits (0-9)." << endl;
        return 1; // Exit with error code
    }

    int number = (d1 * 100) + (d2 * 10) + d3; // Build the number using the formula

    cout << "The built number is: " << number << endl;

    return 0;
}