/*Program 9: Average of First and Last Digit
Write a program that takes a 4-digit number and calculates the average of its first and last digits.*/
#include <iostream>
using namespace std;
int main(){
    int number = 0;
    int average = 0;
    cout<<"Enter a 4- digit number:";
    cin>>number;

    int firstDigit = number / 1000;
    int lastDigit = number % 10;
    average = (firstDigit + lastDigit) / 2;
    cout<<"The average of first and last digit is: "<<average <<endl; 
    return 0;
}