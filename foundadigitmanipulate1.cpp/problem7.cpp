/*Problem 7: Product of All Digits
Write a program that multiplies all digits of a number. For 123: product = 1×2×3 = 6. For 405: product =
4×0×5 = 0 (because of 0). For 99: product = 9×9 = 81. Initialize product as 1, then multiply each digit.*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;
    int product = 1; // Initialize product to 1

    cout << "Enter a positive integer: ";
    cin >> number;

    while (number > 0) {
        int digit = number % 10; // Extract the last digit
        product *= digit; // Multiply the digit to the product
        number /= 10; // Remove the last digit
    }

    cout << "Product of all digits: " << product << endl;

    return 0;
}