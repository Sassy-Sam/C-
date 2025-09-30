/*Write a C++ program to create:
• A base class template named Array that
stores an array of any data type.
• A derived class template named SumArray
that calculates the sum of the array
elements.
• Demonstrate the use of templates with
inheritance.*/

#include <iostream>
using namespace std;

// -------- Base Class Template --------
template <typename T>
class Array {
protected:
    T arr[100];     // Array to store elements
    int size;       // Actual size of the array

public:
    // Function to input array elements
    void input() {
        cout << "Enter number of elements: ";
        cin >> size;

        cout << "Enter " << size << " elements:\n";
        for (int i = 0; i < size; i++) {
            cin >> arr[i];
        }
    }

    // Function to display array elements
    void display() {
        cout << "Array elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

// -------- Derived Class Template --------
template <typename T>
class SumArray : public Array<T> {
public:
    // Function to calculate sum of array elements
    T calculateSum() {
        T sum = 0;
        for (int i = 0; i < this->size; i++) {
            sum += this->arr[i];
        }
        return sum;
    }
};

// -------- Main Function --------
int main() {
    // Integer array
    cout << "--- Integer Array ---\n";
    SumArray<int> intArr;
    intArr.input();
    intArr.display();
    cout << "Sum: " << intArr.calculateSum() << "\n";

    // Float array
    cout << "\n--- Float Array ---\n";
    SumArray<float> floatArr;
    floatArr.input();
    floatArr.display();
    cout << "Sum: " << floatArr.calculateSum() << "\n";

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.4\n";
    return 0;
}
