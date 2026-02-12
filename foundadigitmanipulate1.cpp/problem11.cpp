/*Problem 11: Check if Number Contains Zero
Write a program that checks whether a number contains the digit 0 anywhere. For 1023: "Contains zero".
For 456: "Does not contain zero". This is important for many number problems.*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    bool containsZero = false; // Flag to check if digit 0 exists

    cout << "Enter a positive integer: ";
    cin >> number;

    while (number > 0) {
        int digit = number % 10; // Extract the last digit

        if (digit == 0) { // Check if the digit is 0
            containsZero = true; // Set flag to true if 0 is found
            break; // Exit loop early since we found a zero
        }

        number /= 10; // Remove the last digit
    }

    if (containsZero) {
        cout << "Contains zero." << endl;
    } else {
        cout << "Does not contain zero." << endl;
    }

    return 0;
}