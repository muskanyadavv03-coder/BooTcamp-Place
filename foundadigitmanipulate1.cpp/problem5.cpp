/*Problem 5: Check if Digit Exists
Write a program that checks whether a specific digit D exists anywhere in number N. For N=12345 and
D=3: "Digit 3 exists". For N=12345 and D=9: "Digit 9 does not exist". Return true/false after checking all
digits*/
#include <iostream>
using namespace std;
int main() {
    int N = 0; 
    int D = 0;
    bool exists = false; // Flag to check if digit exists

    cout << "Enter number N: ";
    cin >> N;

    cout << "Enter digit D (0-9): ";
    cin >> D;

    while (N > 0) {
        int digit = N % 10;   // Get last digit

        if (digit == D) {     // Compare with D
            exists = true;    // Set flag to true if match
            break;            // Exit loop early since we found the digit
        }

        N /= 10;              // Remove last digit
    }

    if (exists) {
        cout << "Digit " << D << " exists.";
    } else {
        cout << "Digit " << D << " does not exist.";
    }

    return 0;
}