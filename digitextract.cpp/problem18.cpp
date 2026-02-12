/*Program 18: Check if Digits are in Ascending Order
Write a program that takes a 3-digit number as input and checks if its digits are in strictly ascending order
(e.g., 123 is yes, 132 is no).*/
#include <iostream>
using namespace std;
int main(){ 
    int number = 0;
    cout<<"Enter a 3- digit number:"; 
    cin>>number; 

    int firstDigit = number / 100; 
    int secondDigit = (number/10) % 10; 
    int thirdDigit = number % 10; 
    
    if (firstDigit < secondDigit && secondDigit < thirdDigit) { 
        cout << "The digits are in strictly ascending order." << endl; 
    } 
    else 
    { 
        cout << "The digits are not in strictly ascending order." << endl;
     } 
    return 0;
}