/*Problem 4: Count How Many Times Digit Appears
Write a program that accepts a number N and counts how many times a specific digit D appears in it. For
N=1221 and D=2: count=2. For N=555 and D=5: count=3. For N=123 and D=9: count=0. Extract each
digit and compare with D.*/
#include <iostream>
using namespace std;
int main() {
    int N = 0; 
    int D = 0;
    int count = 0;

    cout << "Enter number N: ";
    cin >> N;

    cout << "Enter digit D (0-9): ";
    cin >> D;

    while (N > 0) {
        int digit = N % 10;   // Get last digit

        if (digit == D) {     // Compare with D
            count++;          // Increase count if match
        }

        N /= 10;              // Remove last digit
    }

    cout << "Digit " << D << " appears " << count << " times.";

    return 0;
}