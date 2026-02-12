/*Problem 12: Sum of Digits at Even Positions
Write a program that calculates sum of digits at even positions (counting from right, 1-indexed). For
12345: positions from right are 5(1), 4(2), 3(3), 2(4), 1(5). Even positions: 4 and 2, sum=6. Extract digits
with position counter.*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    int evenPositionSum = 0;
    int position = 1; // Start position from 1

    cout << "Enter a positive integer: ";
    cin >> number;

    while (number > 0) {
        int digit = number % 10; // Extract the last digit

        if (position % 2 == 0) { // Check if the position is even
            evenPositionSum += digit; // Add to sum if it's an even position
        }

        number /= 10; // Remove the last digit
        position++; // Increment position for next digit
    }

    cout << "Sum of digits at even positions: " << evenPositionSum << endl;

    return 0;
}