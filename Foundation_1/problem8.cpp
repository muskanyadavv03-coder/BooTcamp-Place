/*Problem 8: Days to Years, Weeks, Days Converter
Write a program that takes total number of days as input and converts it into years, weeks, and remaining
days, then displays all three values.*/
   
#include<iostream>
using namespace std;

int main(){
    int totalDays = 0;
    int years = 0;
    int weeks = 0;
    int days = 0;

    cout<<"Enter total number of days:";
    cin>>totalDays;

    cout<<"Enter  number of years:";
    cin>>years;

    cout<<"Enter number of weeks:";
    cin>>weeks;

    cout<<"Enter number of days:";
    cin>>days;
    
    years = totalDays / 365;// Calculate years
    totalDays = totalDays % 365;// Remaining days after years
    weeks = totalDays / 7;// Calculate weeks
    days = totalDays % 7;// Remaining days after weeks
   
    cout<<"Years:"<<years<<endl;
    cout<<"Weeks:"<<weeks<<endl;
    cout<<"Days:"<<days<<endl;

    return 0;
}