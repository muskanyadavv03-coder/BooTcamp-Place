#include<iostream>
using namespace std;

int main(){
    int  numberOne = 0;
    int  numberTwo = 0;
    int temp = 0;

    cout<<"Enter Number 1:";
    cin>>numberOne;

    cout<<"Enter Number 2:";
    cin>>numberTwo;

    cout<<"Before swapping numberOne and numberTwo :";
    cout<<numberOne<<" "<<numberTwo<<endl;

    temp = numberOne;
    numberOne = numberTwo;
    numberTwo = temp;

    cout<<"After swapping numberOne and numberTwo :";
    cout<<numberOne<<" "<<numberTwo<<endl;

    return 0;
}