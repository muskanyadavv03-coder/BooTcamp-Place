/*Program 13: Greater of Two Numbers
Write a program that takes two numbers as input and displays which one is greater, or if they are equal.*/
#include<iostream>
using namespace std;
int main(){
    int numberOne = 0;
    int numberTwo = 0;

    cout<<"Enter Number 1:";
    cin>>numberOne;

    cout<<"Enter Number 2:";
    cin>>numberTwo;

    if(numberOne > numberTwo){
        cout<<"Number 1 is greater than Number 2."<<endl;
    }
    else if(numberTwo > numberOne){
        cout<<"Number 2 is greater than Number 1."<<endl;
    }
    else{
        cout<<"Both numbers are equal."<<endl;
    }

    return 0;
}