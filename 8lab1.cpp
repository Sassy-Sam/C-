/*Write a C++ program to:
• Create a simple text file and write some data
to it using ofstream.
• Read the data back using ifstream.
Also, draw and explain the stream class
hierarchy showing the rela1onship between ios,
istream, ostream, ifstream, ofstream, and
fstream using comments or diagrams in your
program.*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename = "sample.txt";

    // --- Writing to a file using ofstream ---
    ofstream outFile(filename);  // Create and open the file for writing

    if (!outFile) {
        cerr << "Error creating file!" << endl;
        return 1;
    }

    outFile << "Hello, this is a file created using C++.\n";
    outFile << "This is the second line.\n";
    outFile << "File handling is easy with fstream classes.\n";
    outFile.close();  // Close the file after writing
    cout << "Data written to " << filename << " successfully.\n";

    // --- Reading from the file using ifstream ---
    ifstream inFile(filename);  // Open the file for reading

    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return 1;
    }

    string line;
    cout << "\nReading data from the file:\n";
    while (getline(inFile, line)) {
        cout << line << endl;
    }
    inFile.close();  // Close the file after reading

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 8.1\n";
    return 0;
}

/*

======================
   Stream Class Hierarchy
======================

               ios   <-- base class for input/output stream
              /   \
             /     \
      istream     ostream
         |           |
     ifstream     ofstream
             \     /
              \   /
             fstream

👉 ios: The base class that provides formatting and control functions for both input and output.
👉 istream: Derived from ios; used for input (e.g., cin).
👉 ostream: Derived from ios; used for output (e.g., cout).
👉 ifstream: Derived from istream; used to read from files.
👉 ofstream: Derived from ostream; used to write to files.
👉 fstream: Derived from both istream and ostream; used for both reading and writing files.

*/
