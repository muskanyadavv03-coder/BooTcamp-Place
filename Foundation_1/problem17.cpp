/*Program 17: Leap Year Checker
Write a program that takes a year as input and checks if it is a leap year. A year is leap if divisible by 4
AND (not divisible by 100 OR divisible by 400). Display "Leap Year" or "Not Leap Year".*/
#include<iostream>
using namespace std;
int main(){
    int year = 0;
    cout<<"Enter a year:";
    cin>>year;
    // Check if the year is a leap year
    //if it is divisible by 400 Or divisible by 4 and not divisible by 100
    
    if((year % 4 == 0) && ((year % 100 != 0) || (year % 400 == 0))){
        cout<<"Leap Year"<<endl;
    }
    else{
        cout<<"Not Leap Year"<<endl;
    }

    return 0;
}