#include<iostream>
using namespace std;
int main(){
    int principalAmount = 0;
    int rateOfInterest  = 0;
    int timePeriod = 0;
    int simpleInterest = 0;
    int totalAmount = 0;

    cout<<"Enter Principal Amount :";
    cin>>principalAmount;

    cout<<"Enter Rate of Interest :";
    cin>>rateOfInterest;

    cout<<"Enter Time Period :";
    cin>>timePeriod;

    simpleInterest = (principalAmount * rateOfInterest * timePeriod) / 100;
    totalAmount = principalAmount + simpleInterest;

    cout<<"Simple Interest is :"<<simpleInterest<<endl;
    cout<<"Total Amount is :"<<totalAmount<<endl;

    return 0;

}