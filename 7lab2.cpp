/*Write a C++ program to create a func1on
template that:
• Accepts two arguments of possibly diﬀerent
data types and displays them.
• Call the template func1on with
combina1ons like int and float, float and
string, etc.*/

#include <iostream>
#include <string>
using namespace std;

// -------- Template Function with Two Different Types --------
template <typename T1, typename T2>
void display(T1 a, T2 b) {
    cout << "First: " << a << " | Second: " << b << endl;
}

// -------- Main Function --------
int main() {
    // Call with int and float
    display(5, 3.14f);

    // Call with float and string
    display(2.71f, string("Hello"));

    // Call with int and char
    display(100, 'A');

    // Call with string and double
    display(string("Value"), 99.99);

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.2\n";
    return 0;
}
