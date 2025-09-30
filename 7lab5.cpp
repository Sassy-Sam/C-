/*Write a C++ program that demonstrates:
• Correct use of templates to create func1ons
and classes for mul1ple data types.
• Explain and demonstrate why template
parameters must support the required
operators (like +, -).
• Attempt to pass an unsupported type (like a
user-defined class without + operator) and
handle the compila1on issue using
meaningful comments.*/

#include <iostream>
#include <string>
using namespace std;

// -------- Template Function --------
template <typename T>
T add(T a, T b) {
    // This function requires '+' operator to be defined for T
    return a + b;
}

// -------- Template Class --------
template <typename T>
class Adder {
private:
    T x, y;
public:
    Adder(T a, T b) : x(a), y(b) {}

    T getSum() {
        // Requires '+' operator to work on type T
        return x + y;
    }
};

// -------- A class WITHOUT '+' operator --------
class Student {
private:
    string name;
public:
    Student(string n) : name(n) {}

    void display() {
        cout << "Student Name: " << name << endl;
    }

    // Note: No + operator is defined!
};

// -------- Main Function --------
int main() {
    // ✅ Using add() with supported types
    cout << "--- Function Template ---" << endl;
    cout << "Add ints: " << add(5, 10) << endl;
    cout << "Add floats: " << add(2.5f, 3.7f) << endl;
    cout << "Add strings: " << add(string("Hello "), string("World")) << endl;

    // ✅ Using class template with int
    cout << "\n--- Class Template ---" << endl;
    Adder<int> a1(10, 20);
    cout << "Sum of ints: " << a1.getSum() << endl;

    Adder<float> a2(3.14f, 2.86f);
    cout << "Sum of floats: " << a2.getSum() << endl;

    // ❌ Using unsupported type (Student)
    // Uncommenting the following lines will cause a compilation error
    /*
    Student s1("Samya"), s2("Ranjit");
    Adder<Student> stuAdder(s1, s2);  // ERROR: '+' is not defined for Student
    cout << "Sum of students: " << stuAdder.getSum() << endl;
    */

    /*
    🔴 Why this fails:
    - The '+' operator must be defined for type T
    - Since 'Student' class does NOT overload '+', compiler throws an error
    */

    cout << "\nProgram ran successfully with supported types.\n";

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.5\n";
    return 0;
}
