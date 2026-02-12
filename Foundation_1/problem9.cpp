/*Problem 9: Seconds to Hours:Minutes:Seconds Converter
Write a program that converts total seconds into hours, minutes, and seconds format and displays the
result.*/

#include<iostream>
using namespace std;

int main(){
    int totalSeconds = 0;
    int hours = 0;
    int minutes = 0;
    int seconds = 0;

    cout<<"Enter total seconds:";
    cin>>totalSeconds;

    cout<<"Enter hours:";
    cin>>hours;

    cout<<"Enter minutes:";
    cin>>minutes;

    cout<<"Enter seconds:";
    cin>>seconds;

    hours = totalSeconds / 3600; // Calculate hours
    totalSeconds = totalSeconds % 3600; // Remaining seconds after hours
    minutes = totalSeconds / 60; // Calculate minutes
    seconds = totalSeconds % 60; // Remaining seconds after minutes

    cout<<"Hours:"<<hours<<endl;
    cout<<"Minutes:"<<minutes<<endl;
    cout<<"Seconds:"<<seconds<<endl;

    return 0;
}