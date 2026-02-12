/*Problem 10: Find Position of Digit from Right
Write a program that finds the position of a digit D from the right side (1-indexed). For N=12345 and
D=3: position=3 (counting from right: 5 is at 1, 4 is at 2, 3 is at 3). If digit not found, display "Not found".*/
#include <iostream>
using namespace std;
int main() {
    int N = 0; 
    int D = 0;
    int position = 1; // Start position from 1

    cout << "Enter number N: ";
    cin >> N;

    cout << "Enter digit D (0-9): ";
    cin >> D;

    bool found = false; // Flag to check if digit is found

    while (N > 0) {
        int digit = N % 10;   // Get last digit

        if (digit == D) {     // Compare with D
            found = true;     // Set flag to true if match
            break;            // Exit loop early since we found the digit
        }

        N /= 10;              // Remove last digit
        position++;           // Increment position for next digit
    }

    if (found) {
        cout << "Position of digit " << D << " from right: " << position;
    } else {
        cout << "Digit " << D << " not found.";
    }

    return 0;
}