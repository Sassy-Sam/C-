/*Write a C++ program to input two integers and
divide them.
• Handle specific excep1ons like division by
zero.
• Use catch(...) to catch all types of
unexpected excep1ons.*/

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
            throw runtime_error("Division by zero is not allowed.");  // Specific known exception
        }

        // Simulating an unexpected case (optional)
        if (numerator == -999) {
            throw "Unknown error occurred.";  // Throwing a different type of exception (string)
        }

        double result = static_cast<double>(numerator) / denominator;
        cout << "Result: " << result << endl;
    }

    // Specific catch block for known exception
    catch (const runtime_error& e) {
        cout << "Caught runtime_error: " << e.what() << endl;
    }

    // Catch-all handler for unexpected exception types
    catch (...) {
        cout << "Caught an unexpected exception!" << endl;
    }

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.9\n";
    return 0;
}
