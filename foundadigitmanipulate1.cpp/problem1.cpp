/*Problem 1: Extract Last Digit
Write a program that extracts and displays the last digit of any given number. Use the modulo operator:
last_digit = N % 10. For 12345, last digit = 5. For 789, last digit = 9. For single digit 7, last digit = 7. This
is the fundamental operation for all digit manipulation.*/
#include<iostream>
using namespace std;
int main() {
    int number = 0; 
    cout << "Enter an integer: ";
    cin >> number;

    int lastDigit = number % 10; // Extract the last digit

    cout << "Last digit: " << lastDigit << endl;

    return 0;
}