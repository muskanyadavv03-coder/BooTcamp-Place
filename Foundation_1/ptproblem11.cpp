/*Program 11: Positive, Negative, or Zero
Write a program that takes a number as input and displays whether it is positive, negative, or zero.*/
#include<iostream>
using namespace std;

int main(){
    int Number = 0;
    cout<<"Enter a number:";
    cin>>Number;

    if(Number > 0){
        cout<<"The number is positive."<<endl;
    }
    else if(Number < 0){
        cout<<"The number is negative."<<endl;
    }
    else{
        cout<<"The number is zero."<<endl;
    }

    return 0;
}