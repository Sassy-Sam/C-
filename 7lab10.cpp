/*Write a C++ program to input elements into an
array.
Throw an excep1on if the user tries to access an
array index that is out of bounds.
Use try, throw, and catch to handle the
excep1on and display an appropriate error
message.*/

#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int arr[SIZE];

    // Input elements into the array
    cout << "Enter " << SIZE << " elements: ";
    for (int i = 0; i < SIZE; i++) {
        cin >> arr[i];
    }

    try {
        int index;
        cout << "Enter the index of the element you want to access (0 to " << SIZE - 1 << "): ";
        cin >> index;

        // Check if index is out of bounds
        if (index < 0 || index >= SIZE) {
            throw index;  // Throw the invalid index
        }

        cout << "Element at index " << index << " is " << arr[index] << endl;
    }
    catch (int e) {
        cout << "Error: Array index " << e << " is out of bounds!" << endl;
    }

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.10\n";
    return 0;
}
