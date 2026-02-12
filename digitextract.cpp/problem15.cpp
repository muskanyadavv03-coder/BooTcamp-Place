/*Program 15: Find Smallest Digit in a Number
Write a program that takes a 4-digit number as input and finds the smallest digit in it, then displays that
digit.*/
#include <iostream>
using namespace std;
int main()
{
    int number = 0;
    int smallestDigit = 9; // Initialize to 9 since we're looking for the smallest digit
    cout << "Enter a 4- digit number:";
    cin >> number;

    int firstDigit = number / 1000;
    int secondDigit = (number / 100) % 10;
    int thirdDigit = (number / 10) % 10;
    int fourthDigit = number % 10;

    smallestDigit = firstDigit; // Assume the first digit is the smallest

    if (secondDigit < smallestDigit)
    {
        smallestDigit = secondDigit; // Update if the second digit is smaller
    }
    if (thirdDigit < smallestDigit)
    {
        smallestDigit = thirdDigit; // Update if the third digit is smaller
    }
    if (fourthDigit < smallestDigit)
    {
        smallestDigit = fourthDigit; // Update if the fourth digit is smaller
    }

    cout << "The smallest digit in the number is: " << smallestDigit << endl;
    return 0;
}
    