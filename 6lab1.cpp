/*Write a C++ program to demonstrate sta1c
polymorphism by:
• Overloading a func1on named display() to
handle both integers and strings.
• Overloading the + operator to add two
complex numbers.*/

#include <iostream>
#include <string>
using namespace std;

class Demo {
private:
    float real;
    float imag;

public:
    // ---------- Function Overloading ----------
    void display(int num) {
        cout << "Integer: " << num << endl;
    }

    void display(const string& text) {
        cout << "String: " << text << endl;
    }

    // ---------- Constructor for Complex Number ----------
    Demo(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }

    // ---------- Operator Overloading (+) ----------
    Demo operator + (const Demo& other) {
        return Demo(real + other.real, imag + other.imag);
    }

    // ---------- Display Complex Number ----------
    void showComplex() {
        cout << "Complex Number: " << real << " + " << imag << "i" << endl;
    }
};

// ---------- Main Function ----------
int main() {
    Demo d;

    // Function Overloading Demonstration
    d.display(100);
    d.display("Samya Shrestha");

    // Operator Overloading Demonstration (Complex Numbers)
    Demo c1(3.5, 2.5);
    Demo c2(1.2, 4.3);
    Demo sum = c1 + c2;

    sum.showComplex();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 6.1\n";
    return 0;
}
