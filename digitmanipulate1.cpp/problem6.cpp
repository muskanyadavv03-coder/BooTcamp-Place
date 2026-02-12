/*Problem 6: Replace All Zeros with Ones
Level: Intermediate
Write a program that replaces all occurrences of digit 0 with digit 1 in a given positive integer using
ONLY mathematical operations (no string conversion). Extract digits from right to left, check if digit is 0,
replace with 1 if needed, then reconstruct the number using powers of 10. For example: 102004 →
process: 4(keep), 0(→1), 0(→1), 2(keep), 0(→1), 1(keep) → result: 112114. Special case: if input is 0,
output should be 1.*/
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int number = 0;
    int result = 0;
    int placeValue = 1; // To keep track of the current place value (1, 10, 100, etc.)

    cout << "Enter a positive integer: ";
    cin >> number;

    // Special case for input 0
    if (number == 0) {
        cout << "Result: 1" << endl;
        return 0;
    }

    while (number > 0) {
        int digit = number % 10; // Extract the last digit

        // Replace 0 with 1
        if (digit == 0) {
            digit = 1;
        }

        // Reconstruct the result
        result += digit * placeValue;

        // Update place value and remove the last digit
        placeValue *= 10;
        number /= 10;
    }

    cout << "Result: " << result << endl;

    return 0;
}