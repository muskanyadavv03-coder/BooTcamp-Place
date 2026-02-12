/*Problem 15: Separate Number into Two Parts
Write a program that splits a 4-digit number into two 2-digit numbers. For 1234: first part = 12, second
part = 34. Use division and modulo: first = N/100, second = N%100. This prepares for digit manipulation
techniques.*/
#include <iostream>
using namespace std;
int main() {
    int N = 0; 
    cout << "Enter a 4-digit number: ";
    cin >> N;

    // Validate that the input is a 4-digit number
    if (N < 1000 || N > 9999) {
        cout << "Please enter a valid 4-digit number." << endl;
        return 1; // Exit with error code
    }

    int firstPart = N / 100; // Get the first two digits
    int secondPart = N % 100; // Get the last two digits

    cout << "First part: " << firstPart << endl;
    cout << "Second part: " << secondPart << endl;

    return 0;
}
