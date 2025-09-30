/*Write a C++ program to:
• Create a class Product with data members:
product ID, name, and price.
• Write mul1ple product records to a binary
file.
• Allow the user to:
• Access and display any record
directly (random access) using
seekg() and seekp() based on record
number.
• Update the price of a specific
product by directly moving the write
pointer to the desired record.*/

#include <iostream>
#include <fstream>
using namespace std;

class Product {
    int productID;
    char name[30];
    float price;

public:
    void input() {
        cout << "Enter Product ID: ";
        cin >> productID;
        cin.ignore();  // clear input buffer
        cout << "Enter Product Name: ";
        cin.getline(name, 30);
        cout << "Enter Price: ";
        cin >> price;
    }

    void display() const {
        cout << "Product ID: " << productID
             << ", Name: " << name
             << ", Price: " << price << endl;
    }

    void updatePrice(float newPrice) {
        price = newPrice;
    }
};

int main() {
    fstream file("products.dat", ios::binary | ios::out);
    if (!file) {
        cerr << "File creation failed!" << endl;
        return 1;
    }

    int n;
    cout << "How many products to enter? ";
    cin >> n;

    Product prod;
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for Product " << i + 1 << ":\n";
        prod.input();
        file.write(reinterpret_cast<char*>(&prod), sizeof(prod));
    }
    file.close();

    // Open in read/write mode for random access and updates
    file.open("products.dat", ios::binary | ios::in | ios::out);
    if (!file) {
        cerr << "Error opening file!" << endl;
        return 1;
    }

    int choice;
    do {
        cout << "\nMenu:\n";
        cout << "1. Display a specific product record\n";
        cout << "2. Update the price of a specific product\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        int recNo;
        switch (choice) {
            case 1:
                cout << "Enter record number (starting from 0): ";
                cin >> recNo;
                file.seekg(recNo * sizeof(Product), ios::beg);
                if (file.read(reinterpret_cast<char*>(&prod), sizeof(Product))) {
                    cout << "\nRecord found:\n";
                    prod.display();
                } else {
                    cout << "Invalid record number!\n";
                    file.clear();
                }
                break;

            case 2:
                cout << "Enter record number to update (starting from 0): ";
                cin >> recNo;
                file.seekg(recNo * sizeof(Product), ios::beg);
                if (file.read(reinterpret_cast<char*>(&prod), sizeof(Product))) {
                    float newPrice;
                    cout << "Current details:\n";
                    prod.display();
                    cout << "Enter new price: ";
                    cin >> newPrice;
                    prod.updatePrice(newPrice);

                    file.seekp(recNo * sizeof(Product), ios::beg);
                    file.write(reinterpret_cast<char*>(&prod), sizeof(Product));
                    cout << "Price updated successfully.\n";
                } else {
                    cout << "Invalid record number!\n";
                    file.clear();
                }
                break;

            case 3:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    file.close();

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 8.8\n";
    return 0;
}
