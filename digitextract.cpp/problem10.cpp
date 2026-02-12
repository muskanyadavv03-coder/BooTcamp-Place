/*Program 10: Product of All Digits
Write a program that takes a 3-digit number as input and calculates the product of all its digits, then
displays the result.*/
#include <iostream>
using namespace std;
int main(){
    int number = 0;
    int product = 0;
    cout<<"Enter a 3- digit number:";
    cin>>number;

    int firstDigit = number / 100;
    int secondDigit = (number/10) % 10;
    int thirdDigit = number % 10; 
    product = firstDigit * secondDigit * thirdDigit;
    cout<<"The product of all digits is:"<<product <<endl;
    return 0;
}