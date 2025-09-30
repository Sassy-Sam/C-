/*Write a C++ program to:
• Create a base class Shape with a virtual
destructor.
• Derive a class Rectangle from Shape.
• Demonstrate the importance of virtual
destructors by dele1ng derived class objects
using base class pointers to avoid memory
leaks or incomplete destruc1on.*/

#include <iostream>
using namespace std;

// ---------- Base Class with Virtual Destructor ----------
class Shape {
public:
    Shape() {
        cout << "Shape constructor called." << endl;
    }

    // ✅ Virtual destructor — ensures proper cleanup
    virtual ~Shape() {
        cout << "Shape destructor called." << endl;
    }
};

// ---------- Derived Class ----------
class Rectangle : public Shape {
private:
    int* data;
public:
    Rectangle() {
        data = new int[5]; // Allocate dynamic memory
        cout << "Rectangle constructor called. Memory allocated." << endl;
    }

    ~Rectangle() {
        delete[] data; // Free dynamic memory
        cout << "Rectangle destructor called. Memory deallocated." << endl;
    }
};

// ---------- Main Function ----------
int main() {
    // Create derived object using base class pointer
    Shape* shapePtr = new Rectangle();

    // Deleting base pointer should call both destructors
    delete shapePtr;

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 6.6\n";
    return 0;
}
