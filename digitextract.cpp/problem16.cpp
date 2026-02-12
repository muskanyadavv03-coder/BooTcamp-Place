/*Program 16: Check Divisibility by 3 Using Digit Sum
Write a program that takes a number as input, calculates the sum of its digits, and checks if the number is
divisible by 3 using the digit sum rule.*/
#include <iostream>
using namespace std;
int main(){
    int number = 0;
    int sumOfDigits = 0;
    cout<<"Enter a number:";
    cin>>number;

    while (number > 0) {
        int digit = number % 10; // Get the last digit
        sumOfDigits += digit; // Add it to the sum
        number /= 10; // Remove the last digit
    }
    if (sumOfDigits % 3 == 0) {
        cout << "The number is divisible by 3." << endl;
    } else {
        cout << "The number is not divisible by 3." << endl;
    }
}