/*Problem 8: Count Even vs Odd Digits
Write a program that counts how many digits are even and how many are odd in a number. For 12345:
even digits = 2,4 (count=2), odd digits = 1,3,5 (count=3). Display both counts separately.*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    int evenCount = 0;
    int oddCount = 0;

    cout << "Enter a number: ";
    cin >> number;

    while (number > 0) {
        int digit = number % 10; // Extract the last digit

        if (digit % 2 == 0) { // Check if the digit is even
            evenCount++; // Increment even count
        } else { // Otherwise, it's odd
            oddCount++; // Increment odd count
        }

        number /= 10; // Remove the last digit
    }

    cout << "Even digits count: " << evenCount << endl;
    cout << "Odd digits count: " << oddCount << endl;

    return 0;
}