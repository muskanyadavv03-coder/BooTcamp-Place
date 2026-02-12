/*Program 8: Swap First and Last Digit of 3-Digit Number
Write a program that takes a 3-digit number as input and swaps its first and last digits, then displays the
result (e.g., 456 becomes 654).*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    cout << "Enter a 3-digit number: ";
    cin >> number;

    int firstDigit = number / 100; // Get the first digit
    int secondDigit = (number / 10) % 10; // Get the second digit
    int thirdDigit = number % 10; // Get the third digit

    // Swap the first and last digits and display
    cout << "The number after swapping first and last digits is: " << thirdDigit * 100 + secondDigit * 10 + firstDigit;

    return 0;
}