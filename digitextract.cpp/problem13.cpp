/*Program 13: Palindrome Number Checker (3-digit)
Write a program that takes a 3-digit number as input and checks if it is a palindrome. Example: 121 →
Yes, 123 → No. Display "Palindrome" or "Not Palindrome".*/
#include <iostream>
using namespace std;
int main(){
    int number = 0;
    int palindrome = 0;
    cout << "Enter a 3- digit number:";
    cin >> number;

    int firstdigit = number / 100;
    int seconddigit = (number / 10) % 10;
    int lastdigit = number % 10;

    if (firstdigit == lastdigit && seconddigit == seconddigit)
    {
        cout << "Palindrome" << endl;
    }
    else
    {
        cout << "Not palindrome" << endl;
    }
    return 0;
}