/*Program 17: Count Even Digits in a Number
Write a program that takes a 4-digit number as input and counts how many of its digits are even, then
displays the count.*/
#include <iostream>
using namespace std;
int main(){
    int number = 0;
    int evenCount = 0;
    cout<<"Enter a 4- digit number:";
    cin>>number;

    int firstDigit = number / 1000;
    int secondDigit = (number / 100) % 10;
    int thirdDigit = (number / 10) % 10;
    int fourthDigit = number % 10;

    if (firstDigit % 2 == 0)
    {
        evenCount++; // Increment count if the first digit is even
    }
    if (secondDigit % 2 == 0)
    {
        evenCount++; // Increment count if the second digit is even
    }
    if (thirdDigit % 2 == 0)
    {
        evenCount++; // Increment count if the third digit is even
    }
    if (fourthDigit % 2 == 0)
    {
        evenCount++; // Increment count if the fourth digit is even
    }

    cout << "The number of even digits in the number is: " << evenCount << endl;
    return 0;
}