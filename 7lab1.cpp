/*Write a C++ program to create a func1on
template named findMax() that finds the
maximum of two values.
• Use the template for diﬀerent data types:
int, float, and char.*/

#include <iostream>
using namespace std;

// -------- Template Function --------
template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

// -------- Main Function --------
int main() {
    // Test with int
    int int1 = 10, int2 = 20;
    cout << "Max of " << int1 << " and " << int2 << " is: " << findMax(int1, int2) << endl;

    // Test with float
    float float1 = 12.5, float2 = 9.8;
    cout << "Max of " << float1 << " and " << float2 << " is: " << findMax(float1, float2) << endl;

    // Test with char
    char char1 = 'R', char2 = 'S';
    cout << "Max of '" << char1 << "' and '" << char2 << "' is: '" << findMax(char1, char2) << "'" << endl;

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.1\n";
    return 0;
}
