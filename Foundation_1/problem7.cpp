//Problem 7: Swap Two Numbers Without Third Variable
//Write a program that takes two numbers as input, swaps them without using any third variable (use
//arithmetic operations), and displays values before and after swapping.

#include<iostream>
using namespace std;
int main(){
    int numberOne = 0;
    int numberTwo = 0;

    cout<<"Enter number 1:";
    cin>>numberOne;

    cout<<"Enter number 2:";
    cin>>numberTwo;

    cout<<"Before swapping numberOne and numberTwo :";
    cout<<numberOne<<" "<<numberTwo<<endl;

    numberOne = numberOne + numberTwo;  //Without using third variable
    numberTwo = numberOne - numberTwo;  //Without using third variable
    numberOne = numberOne - numberTwo;  //Without using third variable

    cout<<"After swapping numberOne and numberTwo:";
    cout<<numberOne<<" "<<numberTwo<<endl;

    return 0;
 
}