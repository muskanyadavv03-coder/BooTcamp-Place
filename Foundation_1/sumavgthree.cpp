#include<iostream>
using namespace std;

int main(){
    int numberOne = 0;
    int numberTwo = 0;
    int numberThree = 0;
    int sum = 0;
    int average = 0;

    cout<<"Enter Number 1:";
    cin>>numberOne;

    cout<<"Enter Number 2:";
    cin>>numberTwo;

    cout<<"Enter Number 3:";
    cin>>numberThree;

    sum = numberOne + numberTwo + numberThree;
    average = sum / 3;

    cout<<"Sum is : "<<sum;
    cout<<"Average is: "<<average;
     
    return 0;
}