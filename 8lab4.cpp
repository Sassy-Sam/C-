/*Write a C++ program to:
• Write data to a file.
• Display the current posi1on of the write
pointer using tellp().
• Move the write pointer using seekp() and
overwrite part of the file.
• Read the file using tellg() to display the read
pointer posi1on and use seekg() to
reposi1on the read pointer.*/

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    fstream file("example.txt", ios::out);  // Open file for writing
    if (!file) {
        cerr << "Error opening file for writing!" << endl;
        return 1;
    }

    // Write data to file
    file << "Hello, C++ File Handling!";
    cout << "Data written to file.\n";

    // Display current write pointer position
    streampos writePos = file.tellp();
    cout << "Current write pointer (tellp): " << writePos << endl;

    // Move write pointer to 7th character and overwrite
    file.seekp(7);  // Move to after "Hello, "
    file << "World";  // Overwrite "C++ F" with "World"

    file.close();

    // Open file for reading
    fstream inFile("example.txt", ios::in);
    if (!inFile) {
        cerr << "Error opening file for reading!" << endl;
        return 1;
    }

    // Display current read pointer position
    streampos readPos = inFile.tellg();
    cout << "\nInitial read pointer (tellg): " << readPos << endl;

    // Read and display the entire content
    string content;
    getline(inFile, content);
    cout << "File content after overwrite: " << content << endl;

    // Move read pointer to position 7
    inFile.clear();  // Clear any flags (e.g., EOF)
    inFile.seekg(7);
    cout << "\nRead pointer moved to position 7 (seekg).\n";

    char ch;
    inFile.get(ch);
    cout << "Character at new read pointer: '" << ch << "'\n";

    inFile.close();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 8.4\n";
    return 0;
}
