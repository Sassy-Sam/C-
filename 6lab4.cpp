/*Write a C++ program to:
• Create an abstract base class Shape with a
pure virtual func1on area().
• Derive classes Circle and Rectangle that
provide their own implementa1on of area().
• Demonstrate that abstract classes cannot be
instan1ated and show the correct use of
pure virtual func1ons.*/

#include <iostream>
#include <cmath>    // for M_PI
using namespace std;

// ---------- Abstract Base Class ----------
class Shape {
public:
    // Pure virtual function (makes this an abstract class)
    virtual float area() = 0;

    // Virtual destructor (good practice in polymorphic base classes)
    virtual ~Shape() {}
};

// ---------- Derived Class: Circle ----------
class Circle : public Shape {
private:
    float radius;
public:
    Circle(float r) : radius(r) {}
    float area() override {
        return M_PI * radius * radius;
    }
};

// ---------- Derived Class: Rectangle ----------
class Rectangle : public Shape {
private:
    float length, breadth;
public:
    Rectangle(float l, float b) : length(l), breadth(b) {}
    float area() override {
        return length * breadth;
    }
};

// ---------- Main Function ----------
int main() {
    // Shape s; // Not allowed: Cannot instantiate an abstract class

    Shape* shapePtr;

    Circle c(5.0);
    Rectangle r(4.0, 6.0);

    // Point to Circle and call area()
    shapePtr = &c;
    cout << "Area of Circle: " << shapePtr->area() << endl;

    // Point to Rectangle and call area()
    shapePtr = &r;
    cout << "Area of Rectangle: " << shapePtr->area() << endl;

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 6.4\n";
    return 0;
}
