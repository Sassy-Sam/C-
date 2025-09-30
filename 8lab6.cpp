/*Write a C++ program to:
• Write records of mul1ple employees into a
binary file.
• Use file pointers to:
• Move to the beginning and end of
the file.
• Jump to specific records using
seekg() and seekp().
• Read and display all records and detect EOF
properly.*/

#include <iostream>
#include <fstream>
using namespace std;

class Employee {
    int id;
    char name[30];
    float salary;

public:
    void input() {
        cout << "Enter ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Name: ";
        cin.getline(name, 30);
        cout << "Enter Salary: ";
        cin >> salary;
    }

    void display() const {
        cout << "ID: " << id << ", Name: " << name << ", Salary: " << salary << endl;
    }
};

int main() {
    fstream file;
    Employee emp;
    int num;

    // Write records to a binary file
    file.open("employees.dat", ios::binary | ios::out);
    cout << "How many employee records to enter? ";
    cin >> num;

    for (int i = 0; i < num; i++) {
        cout << "\nEnter details for Employee " << i + 1 << ":\n";
        emp.input();
        file.write(reinterpret_cast<char*>(&emp), sizeof(emp));
    }
    file.close();

    // Open file in read/write mode to use seekg and seekp
    file.open("employees.dat", ios::binary | ios::in | ios::out);

    // Move to beginning using seekg
    file.seekg(0, ios::beg);
    cout << "\nReading from beginning of file:\n";
    while (file.read(reinterpret_cast<char*>(&emp), sizeof(emp))) {
        emp.display();
    }

    // Move to end using seekp
    file.clear(); // clear EOF flag before using seekp
    file.seekp(0, ios::end);
    streampos fileSize = file.tellp();
    int totalRecords = fileSize / sizeof(Employee);
    cout << "\nTotal Records in file: " << totalRecords << endl;

    // Jump to a specific record using seekg
    int recNo;
    cout << "\nEnter record number to display (starting from 0): ";
    cin >> recNo;
    if (recNo >= 0 && recNo < totalRecords) {
        file.seekg(recNo * sizeof(Employee), ios::beg);
        file.read(reinterpret_cast<char*>(&emp), sizeof(emp));
        cout << "Record at position " << recNo << ":\n";
        emp.display();
    } else {
        cout << "Invalid record number.\n";
    }

    file.close();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 8.6\n";
    return 0;
}
