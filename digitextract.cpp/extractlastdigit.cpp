/*Program 1: Extract Last Digit
Write a program that takes any number as input and extracts and displays the last digit of that number.*/
#include <iostream>
using namespace std;

int main() {
    int number = 0;
    cout << "Enter a number: ";
    cin >> number;

    // Extract the last digit
    cout<<"The last digit of the number is:"<<number%10;
    return 0;
}