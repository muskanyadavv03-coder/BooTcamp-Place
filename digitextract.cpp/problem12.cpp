/*Program 12: Palindrome Number Checker (2-digit)
Write a program that takes a 2-digit number as input and checks if it is a palindrome (reads same forwards
and backwards). Example: 11 → Yes, 23 → No. Display "Palindrome" or "Not Palindrome".*/
#include <iostream>
using namespace std;
int main()
{
    int number = 0;
    int palindrome = 0;
    cout << "Enter a 2- digit number:";
    cin >> number;

    int firstdigit = number / 100;
    int lastdigit = number % 10;
    if (firstdigit == lastdigit)
    {
        cout << "Palindrome" << endl;
    }
    else
    {
        cout << "Not palindrome" << endl;
    }
}
