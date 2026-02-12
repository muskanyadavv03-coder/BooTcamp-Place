/*Program 5: Sum of Digits (3-digit number)
Write a program that takes a 3-digit number as input and calculates the sum of all its digits, then displays
the result.*/
#include <iostream>
using namespace std;
int main(){
    int number = 0;
    int sum = 0;
    cout<<"Enter a 3 digit number:";
    cin>>number;
    sum = (number/ 100) + (number / 10 % 10) + (number % 10);

    cout << "Sum of digits = " << sum;

    return 0;
}