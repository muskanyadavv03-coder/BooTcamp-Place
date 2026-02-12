/*Problem 4: Count Occurrences of Specific Digit
Level: Intermediate
Write a program that accepts a number N and a digit D (0-9), then counts how many times digit D appears
in number N. Extract each digit of N from right to left, compare it with D, and increment counter when
they match. For example: if N=1232123 and D=2, examine digits: 3(no), 2(yes), 1(no), 2(yes), 3(no),
2(yes), 1(no) → count=3. Display "Digit D appears X times in N".*/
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
