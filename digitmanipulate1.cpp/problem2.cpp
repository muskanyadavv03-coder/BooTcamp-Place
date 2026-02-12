/*Problem 2: Count Digits in a Number
Level: Basic
Write a program that counts how many digits are in a given integer. Use a loop to repeatedly divide the
number by 10 until it becomes 0, counting each division. For example: 12345 → 1234 (count=1) → 123
(count=2) → 12 (count=3) → 1 (count=4) → 0 (count=5). Handle negative numbers by converting to
positive first. Single digit numbers have count 1.*/
#include<iostream> 
using namespace std; 
int main() { 
    int number = 0; 
    int count = 0; 
    cout << "Enter an integer: "; 
    cin >> number; 
    // Handle negative numbers 
    if (number < 0) { 
        number = -number; // Convert to positive 
        } 
        
        // Count digits 
    do { 
        count++; // Increment count for each digit 
        number /= 10; // Remove the last digit 
        
    } while (number != 0); // Continue until number becomes 0 
    cout << "Number of digits: " << count << endl; 
    return 0; 
}