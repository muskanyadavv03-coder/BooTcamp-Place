/*Problem 9: Number to Words (Single Digit)
Level: Advanced
Write a program that converts a single digit (0-9) to its word representation. Use switch-case or if-else
ladder: 0→"Zero", 1→"One", 2→"Two", 3→"Three", 4→"Four", 5→"Five", 6→"Six", 7→"Seven",
8→"Eight", 9→"Nine". Extend this to convert each digit of a multi-digit number to words. For 123: "One
Two Three".*/
#include <iostream>
using namespace std;
int main() {
    int number = 0;

    cout << "Enter a positive integer: ";
    cin >> number;

    // Handle the case for 0
    if (number == 0) {
        cout << "Zero" << endl;
        return 0;
    }

    // Convert each digit to words
    string result = "";
    while (number > 0) {
        int digit = number % 10; // Extract the last digit

        // Convert digit to word
        switch (digit) {
            case 0: result = "Zero " + result; break;
            case 1: result = "One " + result; break;
            case 2: result = "Two " + result; break;
            case 3: result = "Three " + result; break;
            case 4: result = "Four " + result; break;
            case 5: result = "Five " + result; break;
            case 6: result = "Six " + result; break;
            case 7: result = "Seven " + result; break;
            case 8: result = "Eight " + result; break;
            case 9: result = "Nine " + result; break;
        }

        number /= 10; // Remove the last digit
    }

    cout << result << endl;

    return 0;
}