/*Program 2: Remove Last Digit
Write a program that takes a number as input and displays the number after removing its last digit.*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    cout << "Enter a number: ";
    cin >> number;

    // Remove the last digit
    cout<<"The number after removing last digit is:"<<number/10;

    return 0;
}