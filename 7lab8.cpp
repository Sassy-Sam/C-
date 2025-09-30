/*Write a C++ program to input an integer value
from the user.
• Throw diﬀerent types of excep1ons for the
following cases:
• If the input is zero, throw an integer.
• If the input is nega1ve, throw a string
message.
• If the input is posi1ve but greater
than 100, throw a float value.
• Use mul1ple catch blocks to handle each
type of excep1on separately.*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    int value;

    cout << "Enter an integer value: ";
    cin >> value;

    try {
        if (value == 0) {
            throw 0;  // Integer exception for zero
        } else if (value < 0) {
            throw string("Error: Negative value not allowed.");  // String exception for negative
        } else if (value > 100) {
            throw 100.01f;  // Float exception for too large
        } else {
            cout << "Valid input: " << value << endl;
        }
    }

    // Catch blocks for different types
    catch (int e) {
        cout << "Caught integer exception: Cannot be zero." << endl;
    }
    catch (string s) {
        cout << "Caught string exception: " << s << endl;
    }
    catch (float f) {
        cout << "Caught float exception: Value too large (" << f << ")" << endl;
    }

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.8\n";
    return 0;
}
