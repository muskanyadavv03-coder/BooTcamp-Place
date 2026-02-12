/*Program 7: Reverse a 3-Digit Number
Write a program that takes a 3-digit number as input and displays it in reverse order (e.g., 456 becomes
654).*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    cout << "Enter a 3-digit number: ";
    cin >> number;

    int firstDigit = number / 100; // Get the first digit
    int secondDigit = (number / 10) % 10; // Get the second digit
    int thirdDigit = number % 10; // Get the third digit

    // Reverse the digits and display
    cout << "The reversed number is: " << thirdDigit * 100 + secondDigit * 10 + firstDigit;

    return 0;
}