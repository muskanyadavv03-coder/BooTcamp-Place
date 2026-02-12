/*Problem 13: Compare First and Last Digit
Write a program that compares the first and last digits of a number. Display which is greater or if they're
equal. For 523: first=5, last=3, "First digit is greater". For 747: "First and last are equal".*/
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

    // Compare first and last digits and display result
    if (firstDigit > lastDigit) {
        cout << "First digit is greater." << endl;
    } else if (firstDigit < lastDigit) {
        cout << "Last digit is greater." << endl;
    } else {
        cout << "First and last are equal." << endl;
    }

    return 0;
}