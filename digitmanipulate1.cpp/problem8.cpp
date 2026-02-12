/*Problem 8: Sum of Even and Odd Digits Separately
Level: Intermediate
Write a program that calculates two separate sums: sum of all even digits and sum of all odd digits in a
given number. Extract each digit, check if it's even (digit % 2 == 0) or odd, and add to respective sum.
For example: in 24567, even digits are 2, 4, 6 (sum=12) and odd digits are 5, 7 (sum=12). Display both
sums separately.*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    int evenSum = 0;
    int oddSum = 0;

    cout << "Enter a number: ";
    cin >> number;

    while (number > 0) {
        int digit = number % 10; // Extract the last digit

        if (digit % 2 == 0) { // Check if the digit is even
            evenSum += digit; // Add to even sum
        } else { // Otherwise, it's odd
            oddSum += digit; // Add to odd sum
        }

        number /= 10; // Remove the last digit
    }

    cout << "Sum of even digits: " << evenSum << endl;
    cout << "Sum of odd digits: " << oddSum << endl;

    return 0;
}