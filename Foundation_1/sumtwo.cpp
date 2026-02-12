//Sum of two numbers - WAp that takes two input as input from the user and display their sum


#include<iostream>
using namespace std;

int main(){
    int numberOne = 0;
    int numberTwo = 0;
    int sum = 0;

    cout<<"Enter Number 1:";
    cin>>numberOne;

    cout<<"Enter Number 2:";
    cin>>numberTwo;

    sum = numberOne + numberTwo;
    cout<<"sum ="<<sum<<endl;

    return 0;
}