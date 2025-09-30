/*Write a C++ program to demonstrate:
• How excep1on handling can make a
program robust by allowing controlled
recovery from run1me errors.
• Example: Handle file open failure using try,
throw, and catch. If the file cannot be
opened, display an error and safely exit.*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename;
    cout << "Enter the name of the file to open: ";
    cin >> filename;

    ifstream inFile;

    try {
        inFile.open(filename);

        // If file can't be opened, throw an error
        if (!inFile) {
            throw runtime_error("Failed to open file: " + filename);
        }

        cout << "\nFile opened successfully.\n";
        string line;
        while (getline(inFile, line)) {
            cout << line << endl;
        }

        inFile.close();
    }
    catch (runtime_error &e) {
        // Handle specific file open error
        cout << "Error: " << e.what() << endl;
        cout << "Please check if the file exists and try again.\n";
    }
    catch (...) {
        // Catch all unexpected exceptions
        cout << "An unknown error occurred while opening the file.\n";
    }
    
    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.12\n";
    return 0;
}
