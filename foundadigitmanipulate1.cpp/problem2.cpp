/*Problem 2: Remove Last Digit
Write a program that removes the last digit from a number using integer division. Use: N = N / 10. For
12345, after removing: 1234. For 56, after removing: 5. For single digit 7, result is 0. Display the number
before and after removing the digit.*/
#include<iostream>
using namespace std;
int main() {
    int number = 0; 
    cout << "Enter an integer: ";
    cin >> number;

    number /= 10; // Remove the last digit

    cout << "Number after removing last digit: " << number << endl;

    return 0;
}