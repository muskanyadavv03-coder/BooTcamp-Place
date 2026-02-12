#include <iostream>
using namespace std;
int main(){
    float celsius = 0;
    float fahrenheit = 0;

    cout<<"Enter temperature in celsius :";
    cin>>celsius;
    
    fahrenheit = (celsius * (9.0/5.0)) + 32;
    
    cout<<"Temperature in fahrenheit is :"<<fahrenheit<<endl;
    return 0;
}