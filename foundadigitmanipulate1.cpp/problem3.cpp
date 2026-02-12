/*Problem 3: Extract First Digit
Write a program that extracts and displays the first (leftmost) digit of a number. Keep dividing by 10 until
only one digit remains. For 12345: divide until you get 1. For 789: result is 7. This is useful for many
digit problems.*/
#include<iostream>
using namespace std;
int main() {
    int number = 0; 
    cout << "Enter a positive integer: ";
    cin >> number;

    while (number >= 10) { // Continue until only one digit remains
        number /= 10; // Remove the last digit
    }

    cout << "First digit: " << number << endl; // Display the first digit

    return 0;
}