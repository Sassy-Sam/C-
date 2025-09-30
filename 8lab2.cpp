/*Write a C++ program to:
• Create and write data (name and age) of
mul1ple persons into a text file using
ofstream.
• Read the data back from the file using
ifstream and display it on the console.*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    int n;
    string name;
    int age;
    string filename = "persons.txt";

    cout << "How many persons do you want to enter? ";
    cin >> n;

    // Clear input buffer before reading names with spaces
    cin.ignore();

    // --- Writing to the file ---
    ofstream outFile(filename);
    if (!outFile) {
        cerr << "Error opening file for writing!" << endl;
        return 1;
    }

    for (int i = 0; i < n; ++i) {
        cout << "\nEnter name of person " << i + 1 << ": ";
        getline(cin, name);
        cout << "Enter age of " << name << ": ";
        cin >> age;
        cin.ignore();  // Clear input buffer

        outFile << name << "," << age << endl;  // Write in CSV format
    }

    outFile.close();
    cout << "\nData written to file successfully.\n";

    // --- Reading from the file ---
    ifstream inFile(filename);
    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return 1;
    }

    cout << "\n--- Data from File ---\n";
    while (getline(inFile, name, ',')) {  // Read name until comma
        inFile >> age;                    // Read age
        inFile.ignore();                  // Ignore the newline after age
        cout << "Name: " << name << ", Age: " << age << endl;
    }

    inFile.close();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 8.2\n";
    return 0;
}
