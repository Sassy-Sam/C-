/*Write a C++ program to:
• Create a class Book with book ID, 1tle, and
price.
• Store mul1ple books in a binary file.
• Allow the user to read and display a specific
book’s details by entering its record
number,without reading the en1re file
sequen1ally.*/

#include <iostream>
#include <fstream>
using namespace std;

class Book {
    int bookID;
    char title[50];
    float price;

public:
    void input() {
        cout << "Enter Book ID: ";
        cin >> bookID;
        cin.ignore();
        cout << "Enter Book Title: ";
        cin.getline(title, 50);
        cout << "Enter Book Price: ";
        cin >> price;
    }

    void display() const {
        cout << "Book ID: " << bookID
             << ", Title: " << title
             << ", Price: " << price << endl;
    }
};

int main() {
    fstream file;
    Book b;
    int n;

    // Write books to binary file
    file.open("books.dat", ios::binary | ios::out);
    if (!file) {
        cerr << "Error creating file!\n";
        return 1;
    }

    cout << "How many books to enter? ";
    cin >> n;

    for (int i = 0; i < n; ++i) {
        cout << "\nEnter details for Book " << i + 1 << ":\n";
        b.input();
        file.write(reinterpret_cast<char*>(&b), sizeof(b));
    }
    file.close();

    // Read a specific book by record number
    file.open("books.dat", ios::binary | ios::in);
    if (!file) {
        cerr << "Error opening file for reading!\n";
        return 1;
    }

    int recordNo;
    cout << "\nEnter record number to display (starting from 0): ";
    cin >> recordNo;

    file.clear(); // Clear flags
    file.seekg(recordNo * sizeof(Book), ios::beg);

    if (file.read(reinterpret_cast<char*>(&b), sizeof(Book))) {
        cout << "\nBook details at record " << recordNo << ":\n";
        b.display();
    } else {
        cout << "Invalid record number or read error.\n";
    }

    file.close();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 8.10\n";
    return 0;
}
