/*Write a C++ program to input two numbers and
divide them.
• Use try, throw, and catch to handle the
excep1on if the divisor is zero.
• Display a proper message for division by
zero.*/

#include <iostream>
using namespace std;

int main() {
    int numerator, denominator;
    
    cout << "Enter numerator: ";
    cin >> numerator;
    
    cout << "Enter denominator: ";
    cin >> denominator;

    try {
        if (denominator == 0) {
            throw "Error: Division by zero is not allowed.";
        }

        double result = (double)numerator / denominator;
        cout << "Result: " << result << endl;
    }
    catch (const char* msg) {
        cout << msg << endl;
    }

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.7\n";
    return 0;
}
