/*Problem 10: Swap Three Numbers Cyclically
Write a program that takes three numbers (a, b, c) and swaps them cyclically (a→b, b→c, c→a) using
temporary variables.
*/

#include<iostream>
using namespace std;

int main(){
    int a = 0;
    int b = 0;
    int c = 0;
    int temp = 0;

    cout<<"Enter a:";
    cin>>a;

    cout<<"Enter b:";
    cin>>b;

    cout<<"Enter c:";
    cin>>c;

    cout<<"Before cyclic swap a, b, c :";
    cout<< a <<" "<< b <<" "<< c <<endl;

    // Cyclic swap
    temp = a;
    a = b;
    b = c;
    c = temp;
    cout<<"After cyclic swap:"<<endl;
    cout<<"a:"<<a<<endl;
    cout<<"b:"<<b<<endl;
    cout<<"c:"<<c<<endl;
    return 0;
}
