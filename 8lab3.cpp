/*Write a C++ program to:
• Read and display the content of a text file
un1l the end of file (EOF) is reached.
• Use the eof() func1on or proper stream
condi1on checking to detect EOF.*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename = "sample.txt";  // You can change the file name as needed
    ifstream inFile(filename);       // Open the file for reading

    if (!inFile) {
        cerr << "Error: Could not open file " << filename << endl;
        return 1;
    }

    string line;

    cout << "\n--- File Content ---\n";

    // Method 1: Using eof()
    while (!inFile.eof()) {
        getline(inFile, line);
        if (inFile)  // Ensure last empty line isn't printed twice
            cout << line << endl;
    }

    inFile.close();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 8.3\n";
    return 0;
}
