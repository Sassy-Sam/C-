/*Write a C++ program to:
• Create a base class Shape with a virtual
func1on display().
• Derive two classes: Rectangle and Circle.
• Create a pointer to the base class and
demonstrate calling the appropriate
display() func1on for each derived object
using the base class pointer.*/

#include <iostream>
using namespace std;

// ---------- Base Class ----------
class Shape {
public:
    // Virtual function for runtime polymorphism
    virtual void display() {
        cout << "This is a shape." << endl;
    }
};

// ---------- Derived Class: Rectangle ----------
class Rectangle : public Shape {
public:
    void display() override {
        cout << "This is a rectangle." << endl;
    }
};

// ---------- Derived Class: Circle ----------
class Circle : public Shape {
public:
    void display() override {
        cout << "This is a circle." << endl;
    }
};

// ---------- Main Function ----------
int main() {
    Shape* shapePtr;          // Base class pointer

    Rectangle rect;
    Circle circ;

    // Pointing to Rectangle object
    shapePtr = &rect;
    shapePtr->display();      // Calls Rectangle's display()

    // Pointing to Circle object
    shapePtr = &circ;
    shapePtr->display();      // Calls Circle's display()

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 6.2\n";
    return 0;
}
