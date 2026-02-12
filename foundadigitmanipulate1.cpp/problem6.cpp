/*Problem 6: Sum of First and Last Digit
Write a program that adds the first and last digits of a number. For 12345: first=1, last=5, sum=6. For
789: first=7, last=9, sum=16. For single digit 5: first=5, last=5, sum=10. Display the sum.*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    cout << "Enter a positive integer: ";
    cin >> number;

    int lastDigit = number % 10; // Extract the last digit

    // Extract the first digit
    int firstDigit = number;
    while (firstDigit >= 10) {
        firstDigit /= 10; // Remove the last digit until only one digit remains
    }

    int sum = firstDigit + lastDigit; // Calculate the sum of first and last digits

    cout << "Sum of first and last digit: " << sum << endl;

    return 0;
}