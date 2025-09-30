/*Write a C++ program to:
• Create a base class Animal with a virtual
func1on sound().
• Derive classes Dog and Cat that override the
sound() func1on.
• Demonstrate dynamic polymorphism by
using a base class pointer to call the
appropriate overridden func1on at run1me.*/

#include <iostream>
using namespace std;

// ---------- Base Class ----------
class Animal {
public:
    // Virtual function for dynamic (runtime) polymorphism
    virtual void sound() {
        cout << "Some generic animal sound." << endl;
    }
};

// ---------- Derived Class: Dog ----------
class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog says: Woof Woof!" << endl;
    }
};

// ---------- Derived Class: Cat ----------
class Cat : public Animal {
public:
    void sound() override {
        cout << "Cat says: Meow!" << endl;
    }
};

// ---------- Main Function ----------
int main() {
    Animal* animalPtr;  // Base class pointer

    Dog d;
    Cat c;

    // Point to Dog object
    animalPtr = &d;
    animalPtr->sound();   // Calls Dog's sound()

    // Point to Cat object
    animalPtr = &c;
    animalPtr->sound();   // Calls Cat's sound()

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 6.3\n";
    return 0;
}
