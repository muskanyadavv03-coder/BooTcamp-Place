/*Problem 5: Sum of Digits Until Single Digit
Level: Intermediate
Write a program that repeatedly calculates the sum of digits of a number until only a single digit remains.
For example: Start with 9875 → 9+8+7+5=29 → 2+9=11 → 1+1=2 (final answer). Display each
intermediate step along with the calculation. Continue the process while the number has more than one
digit.*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;

    cout << "Enter an integer: ";
    cin >> number;

    while (number >= 10) { // Continue until number is a single digit
        int sum = 0;
        int temp = number; // Store current number for display

        // Calculate sum of digits
        while (temp > 0) {
            sum += temp % 10; // Add last digit to sum
            temp /= 10; // Remove last digit
        }

        cout << "Sum of digits of " << number << " is: " << sum << endl;
        number = sum; // Update number to the sum for next iteration
    }

    cout << "Final single digit: " << number << endl;

    return 0;
}