/*Write a C++ program to:
• Create a class Employee with data members:
employee ID, name, and salary.
• Write mul1ple employee objects into a
binary file using write().
• Read the objects back from the file using
read() and display all employee details.*/

#include <iostream>
#include <fstream>
using namespace std;

class Employee {
    int empID;
    char name[30];
    float salary;

public:
    void input() {
        cout << "Enter Employee ID: ";
        cin >> empID;
        cin.ignore();  // clear input buffer
        cout << "Enter Name: ";
        cin.getline(name, 30);
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display() const {
        cout << "ID: " << empID << ", Name: " << name << ", Salary: " << salary << endl;
    }
};

int main() {
    ofstream outFile("employee.dat", ios::binary);
    if (!outFile) {
        cerr << "Error creating file!" << endl;
        return 1;
    }

    int n;
    cout << "How many employees to record? ";
    cin >> n;

    Employee emp;
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for Employee " << i + 1 << ":\n";
        emp.input();
        outFile.write(reinterpret_cast<char*>(&emp), sizeof(emp));
    }
    outFile.close();

    // Reading data back
    ifstream inFile("employee.dat", ios::binary);
    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return 1;
    }

    cout << "\n--- Employee Details from File ---\n";
    while (inFile.read(reinterpret_cast<char*>(&emp), sizeof(emp))) {
        emp.display();
    }

    inFile.close();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 8.7\n";
    return 0;
}
