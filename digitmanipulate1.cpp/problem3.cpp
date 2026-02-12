/*Problem 3: Find Largest Digit
Level: Basic
Write a program that finds and displays the largest digit in a given positive integer. Extract each digit
using modulo 10, compare with current maximum (initially 0), and update if larger. For example: in
47283, extract digits: 3, 8, 2, 7, 4 → maximum is 8. Display only the largest digit value.*/
#include <iostream>
using namespace std;

int main() {
    int number = 0; 
    int maxDigit = 0;

    cout << "Enter a positive integer: ";
    cin >> number;

    while (number > 0) {
        int digit = number % 10;   // Extract last digit

        if (digit > maxDigit) {    // Compare with current maximum
            maxDigit = digit;      // Update maximum
        }

        number /= 10;              // Remove last digit
    }

    cout << maxDigit;   // Display only largest digit

    return 0;
}
