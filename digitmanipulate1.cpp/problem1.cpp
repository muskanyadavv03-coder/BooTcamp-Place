/*Problem 1: Reverse a Number
Level: Basic
Write a program that reverses a given integer using digit extraction method. Extract each digit from right
to left using modulo 10, then build the reversed number. For example: 12345 → extract 5, reversed=5 →
extract 4, reversed=54 → extract 3, reversed=543 → extract 2, reversed=5432 → extract 1,
reversed=54321. Handle numbers with trailing zeros: 1200 should become 21 (not 0021).*/
#include<iostream>
using namespace std;
int main() {
    int number = 0; 
    int reversed = 0;
    cout << "Enter an integer: ";
    cin >> number;

    while (number != 0) {
        int digit = number % 10; // Extract the last digit
        reversed = reversed * 10 + digit; // Build the reversed number
        number /= 10; // Remove the last digit
    }

    cout << "Reversed number: " << reversed << endl;
    return 0;
}