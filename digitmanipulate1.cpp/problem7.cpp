/*Problem 7: Frequency of Each Digit (0-9)
Level: Intermediate
Write a program that accepts a positive integer and displays how many times each digit from 0 to 9
appears in it. Use an array of size 10 to store counts, where index represents the digit. Extract each digit
and increment the corresponding array position. For example, for number 1123334, display: "Digit 0: 0
times, Digit 1: 2 times, Digit 2: 1 time, Digit 3: 3 times, Digit 4: 1 time, Digits 5-9: 0 times each".*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    int digitCount[10] = {0}; // Initialize counts for digits 0-9 to 0

    cout << "Enter a positive integer: ";
    cin >> number;

    while (number > 0) {
        int digit = number % 10; // Extract the last digit
        digitCount[digit]++; // Increment the count for this digit
        number /= 10; // Remove the last digit
    }

    // Display the frequency of each digit
    for (int i = 0; i < 10; i++) {
        cout << "Digit " << i << ": " << digitCount[i] << " times" << endl;
    }

    return 0;
}