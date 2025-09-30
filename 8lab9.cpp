/*Write a C++ program to:
• Write mul1ple student records to a binary
file.
• Provide op1ons to:
• Update a student’s marks at a
specific record posi1on.
• Logically delete a student record
(mark as deleted without removing
the record physically).
• Use seekg() and seekp() to directly move to
and modify the desired record.*/

#include <iostream>
#include <fstream>
using namespace std;

class Student {
    int roll;
    char name[30];
    float marks;
    bool isDeleted; // Flag to logically delete record

public:
    Student() {
        isDeleted = false;
    }

    void input() {
        cout << "Enter Roll Number: ";
        cin >> roll;
        cin.ignore();
        cout << "Enter Name: ";
        cin.getline(name, 30);
        cout << "Enter Marks: ";
        cin >> marks;
        isDeleted = false;
    }

    void display() const {
        if (!isDeleted)
            cout << "Roll: " << roll << ", Name: " << name << ", Marks: " << marks << endl;
        else
            cout << "[Deleted Record]\n";
    }

    void updateMarks(float newMarks) {
        marks = newMarks;
    }

    void deleteRecord() {
        isDeleted = true;
    }

    bool isRecordDeleted() const {
        return isDeleted;
    }
};

int main() {
    fstream file("students.dat", ios::binary | ios::out);
    if (!file) {
        cerr << "Failed to create file.\n";
        return 1;
    }

    int n;
    Student s;
    cout << "How many student records to enter? ";
    cin >> n;

    for (int i = 0; i < n; ++i) {
        cout << "\nEnter details for Student " << i + 1 << ":\n";
        s.input();
        file.write(reinterpret_cast<char*>(&s), sizeof(s));
    }
    file.close();

    file.open("students.dat", ios::binary | ios::in | ios::out);
    if (!file) {
        cerr << "Error opening file.\n";
        return 1;
    }

    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Display all student records\n";
        cout << "2. Update marks of a student\n";
        cout << "3. Logically delete a student record\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        int pos;
        switch (choice) {
            case 1:
                file.clear(); // Clear EOF flag
                file.seekg(0, ios::beg);
                cout << "\n--- Student Records ---\n";
                while (file.read(reinterpret_cast<char*>(&s), sizeof(s))) {
                    s.display();
                }
                break;

            case 2:
                cout << "Enter record position to update marks (starting from 0): ";
                cin >> pos;

                file.clear();
                file.seekg(pos * sizeof(Student), ios::beg);
                if (file.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
                    if (s.isRecordDeleted()) {
                        cout << "This record is marked as deleted.\n";
                        break;
                    }
                    float newMarks;
                    cout << "Current record:\n";
                    s.display();
                    cout << "Enter new marks: ";
                    cin >> newMarks;
                    s.updateMarks(newMarks);
                    file.seekp(pos * sizeof(Student), ios::beg);
                    file.write(reinterpret_cast<char*>(&s), sizeof(Student));
                    cout << "Marks updated.\n";
                } else {
                    cout << "Invalid position!\n";
                    file.clear();
                }
                break;

            case 3:
                cout << "Enter record position to delete (starting from 0): ";
                cin >> pos;
                file.seekg(pos * sizeof(Student), ios::beg);
                if (file.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
                    if (s.isRecordDeleted()) {
                        cout << "This record is already deleted.\n";
                        break;
                    }
                    s.deleteRecord();
                    file.seekp(pos * sizeof(Student), ios::beg);
                    file.write(reinterpret_cast<char*>(&s), sizeof(Student));
                    cout << "Record deleted.\n";
                } else {
                    cout << "Invalid position!\n";
                    file.clear();
                }
                break;

            case 4:
                cout << "Exiting.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    file.close();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 8.9\n";
    return 0;
}
