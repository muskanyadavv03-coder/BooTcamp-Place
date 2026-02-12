/*Problem 9: Check if All Digits are Same
Write a program that checks if all digits in a number are identical. For 1111: "All digits are same". For
1112: "Not all digits are same". Extract each digit and compare with the first digit.*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    cout << "Enter a positive integer: ";
    cin >> number;

    int firstDigit = number % 10; // Extract the last digit as the first digit to compare
    bool allSame = true; // Flag to check if all digits are the same

    while (number > 0) {
        int digit = number % 10; // Extract the last digit

        if (digit != firstDigit) { // Compare with the first digit
            allSame = false; // Set flag to false if any digit is different
            break; // Exit loop early since we found a different digit
        }

        number /= 10; // Remove the last digit
    }

    if (allSame) {
        cout << "All digits are same." << endl;
    } else {
        cout << "Not all digits are same." << endl;
    }

    return 0;
}