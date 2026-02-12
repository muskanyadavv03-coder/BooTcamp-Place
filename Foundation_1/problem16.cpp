/*Program 16: Uppercase or Lowercase
Write a program that takes a single alphabet character and checks if it is uppercase or lowercase. Display
the result.*/
#include<iostream>
using namespace std;
int main(){
    char ch = 0;
    cout<<"Enter a single alphabet character:";
    cin>>ch;

    if(ch >= 'A' && ch <= 'Z'){
        cout<<"The character is uppercase."<<endl;
    }
    else if(ch >= 'a' && ch <= 'z'){
        cout<<"The character is lowercase."<<endl;
    }
    else{
        cout<<"Invalid input. Please enter a single alphabet character."<<endl;
    }

    return 0;
}