/*Write a C++ program to:
• Create a class Student with data members:
name, roll number, and marks.
• Write the student data into a binary file
using write().
• Read the data back from the binary file using
read() and display it.*/

#include <iostream>
#include <fstream>
#include <cstring>  // For strcpy
using namespace std;

class Student {
private:
    char name[50];
    int roll;
    float marks;

public:
    void input() {
        cout << "Enter name: ";
        //cin.ignore();
        cin.getline(name, 50);
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks: ";
        cin >> marks;
    }

    void display() const {
        cout << "Name: " << name << ", Roll: " << roll << ", Marks: " << marks << endl;
    }
};

int main() {
    Student s1;

    // Take input
    cout << "Enter student details:\n";
    s1.input();

    // Write to binary file
    ofstream outFile("student.dat", ios::binary);
    if (!outFile) {
        cerr << "Error opening file for writing!" << endl;
        return 1;
    }

    outFile.write(reinterpret_cast<char*>(&s1), sizeof(s1));
    outFile.close();
    cout << "\nStudent data written to binary file successfully.\n";

    // Read from binary file
    Student s2;
    ifstream inFile("student.dat", ios::binary);
    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return 1;
    }

    inFile.read(reinterpret_cast<char*>(&s2), sizeof(s2));
    inFile.close();

    // Display read data
    cout << "\nStudent data read from binary file:\n";
    s2.display();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 8.5\n";
    return 0;
}
