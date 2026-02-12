/*Program 15: Alphabet, Digit, or Special Character
Write a program that takes a single character as input and checks if it is an alphabet (A-Z, a-z), digit (0-9),
or special character. Display the result.*/
#include<iostream>
using namespace std;
int main(){
    char ch  = 0;
    cout<<"Enter a single character:";
    cin>>ch;

    if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')){
        cout<<"The character is an alphabet."<<endl;
    }
    else if(ch >= '0' && ch <= '9'){
        cout<<"The character is a digit."<<endl;
    }
    else{
        cout<<"The character is a special character."<<endl;
    }

    return 0;
}