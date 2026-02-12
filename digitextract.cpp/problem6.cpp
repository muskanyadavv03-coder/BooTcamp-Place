/*Program 6: Reverse a 2-Digit Number
Write a program that takes a 2-digit number as input and displays it in reverse order (e.g., 45 becomes
54).*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    cout << "Enter a 2-digit number: ";
    cin >> number;

    
    int firstDigit = number / 10; // Get the first digit
    int secondDigit = number % 10; // Get the second digit

    // Reverse the digits and display
    cout << "The reversed number is: " << secondDigit * 10 + firstDigit;

    return 0;
}