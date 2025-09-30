/*Write a C++ program to compare:
• A func1on template for swapping two
variables of any type.
• Tradi1onal func1on overloading to swap int,
float, and char.*/

#include <iostream>
using namespace std;

// -------- Function Template (Generic Swap) --------
template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
    cout << "[Template] Swapped values: " << a << " and " << b << endl;
}

// -------- Overloaded Functions (Specific Swaps) --------
void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "[Overloaded - int] Swapped values: " << a << " and " << b << endl;
}

void swapValues(float &a, float &b) {
    float temp = a;
    a = b;
    b = temp;
    cout << "[Overloaded - float] Swapped values: " << a << " and " << b << endl;
}

void swapValues(char &a, char &b) {
    char temp = a;
    a = b;
    b = temp;
    cout << "[Overloaded - char] Swapped values: " << a << " and " << b << endl;
}

// -------- Main Function --------
int main() {
    // Using overloaded versions
    int x = 10, y = 20;
    swapValues(x, y); // Calls overloaded int version

    float p = 5.5f, q = 9.9f;
    swapValues(p, q); // Calls overloaded float version

    char c1 = 'A', c2 = 'Z';
    swapValues(c1, c2); // Calls overloaded char version

    // Using template for double (no overload for double)
    double d1 = 1.23, d2 = 4.56;
    swapValues<>(d1, d2); // Calls template explicitly

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.6\n";
    return 0;
}
