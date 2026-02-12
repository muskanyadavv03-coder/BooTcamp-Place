/*Program 18: Greatest of Three Numbers
Write a program that takes three numbers as input and displays the greatest among them.*/
#include<iostream>
using namespace std;
int main(){
    int numberOne = 0;
    int numberTwo = 0;
    int numberThree = 0;

    cout<<"Enter Number 1:";
    cin>>numberOne;

    cout<<"Enter Number 2:";
    cin>>numberTwo;

    cout<<"Enter Number 3:";
    cin>>numberThree;

    if(numberOne >= numberTwo && numberOne >= numberThree){
        cout<<"Number 1 is the greatest among the three numbers."<<endl;
    }
    else if(numberTwo >= numberOne && numberTwo >= numberThree){
        cout<<"Number 2 is the greatest among the three numbers."<<endl;
    }
    else{
        cout<<"Number 3 is the greatest among the three numbers."<<endl;
    }

    return 0;
}