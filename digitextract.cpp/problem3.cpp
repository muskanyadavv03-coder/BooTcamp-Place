/*Program 3: Extract First Digit of 3-Digit Number
Write a program that takes a 3-digit number as input and extracts and displays the first digit.*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    cout << "Enter a 3-digit number: ";
    cin >> number;

    // Extract the first digit
    cout<<"The first digit of the number is="<<number/100;
    return 0;
}