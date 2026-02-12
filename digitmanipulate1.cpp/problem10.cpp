/*Problem 10: Swap First and Last Digit
Level: Advanced
Write a program that swaps the first and last digits of a given number while keeping middle digits
unchanged. For example: 12345 becomes 52341 (1 and 5 swapped). For 9876: becomes 6879 (9 and 6
swapped). Steps: (1) Extract last digit, (2) Extract first digit by dividing until single digit remains, (3)
Remove first and last from original, (4) Reconstruct: last + middle + first. Handle single and two-digit
numbers appropriately.*/
#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    // Single digit case
    if (number >= 0 && number <= 9) {
        cout << "Result: " << number;
        return 0;
    }

    int original = number;

    int last = number % 10;   // Get last digit

    int first = number;
    int place = 1;

    // Find first digit and its place value
    while (first >= 10) {
        first /= 10;
        place *= 10;
    }

    // Remove first and last digit
    int middle = original % place;  // remove first digit
    middle /= 10;                   // remove last digit

    // Rebuild number
    int result = last * place + middle * 10 + first;

    cout << "Result: " << result;

    return 0;
}
