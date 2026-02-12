/*Program 12: Even or Odd
Write a program that takes a number as input and displays whether it is even or odd.*/
#include<iostream>
using namespace std;
int main(){
    int number = 0;
    cout<<"Enter a number:";
    cin>>number;
    if(number%2==0){
        cout<<"The number is even."<<endl;
    }
    else{
        cout<<"The number is odd."<<endl;
    }
    return 0;
}