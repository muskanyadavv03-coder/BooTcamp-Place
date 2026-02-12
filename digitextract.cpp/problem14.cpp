/*Program 14: Find Largest Digit in a Number
Write a program that takes a 4-digit number as input and finds the largest digit in it, then displays that
digit.*/
#include <iostream>
using namespace std;
int main()
{
    int number = 0;
    int largestDigit = 0;
    cout << "Enter a 4- digit number:";
    cin >> number;

    int firstDigit = number / 1000;
    int secondDigit = (number / 100) % 10;
    int thirdDigit = (number / 10) % 10;
    int fourthDigit = number % 10;

    largestDigit = firstDigit; // Assume the first digit is the largest

    if (secondDigit > largestDigit)
    {
        largestDigit = secondDigit; // Update if the second digit is larger
    }
    if (thirdDigit > largestDigit)
    {
        largestDigit = thirdDigit; // Update if the third digit is larger
    }
    if (fourthDigit > largestDigit)
    {
        largestDigit = fourthDigit; // Update if the fourth digit is larger
    }
    
    cout << "The largest digit in the number is: " << largestDigit << endl;
    return 0;
}