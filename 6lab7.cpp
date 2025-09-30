/*Write a C++ program to simulate a payment
system:
• Base class Payment with a virtual func1on
processPayment().
• Derived classes CreditCard and Cash that
override the func1on.
• Use polymorphism to process diﬀerent
payment types at run1me using a single
base class pointer or reference.*/

#include <iostream>
#include <string>
using namespace std;

// ---------- Base Class ----------
class Payment {
public:
    virtual void processPayment() = 0;   // Pure virtual function
    virtual ~Payment() {}               // Virtual destructor
};

// ---------- Derived Class: CreditCard ----------
class CreditCard : public Payment {
private:
    string cardHolder;
    string cardNumber;
    double amount;
public:
    void input() {
        cout << "Enter Card Holder Name: ";
        cin.ignore(); // to avoid leftover newline
        getline(cin, cardHolder);
        cout << "Enter Card Number: ";
        getline(cin, cardNumber);
        cout << "Enter Amount: ";
        cin >> amount;
    }

    void processPayment() override {
        cout << "[CreditCard] Charging Rs. " << amount
             << " to card **** **** **** " << cardNumber.substr(cardNumber.length() - 4)
             << " (Holder: " << cardHolder << ")\n";
    }
};

// ---------- Derived Class: Cash ----------
class Cash : public Payment {
private:
    double amount;
public:
    void input() {
        cout << "Enter Amount: ";
        cin >> amount;
    }

    void processPayment() override {
        cout << "[Cash] Received Rs. " << amount << " in cash.\n";
    }
};

// ---------- Main Function ----------
int main() {
    int choice;

    do {
        cout << "\n====== Payment Menu ======\n";
        cout << "1. Pay with Credit Card\n";
        cout << "2. Pay with Cash\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        Payment* payment = nullptr; // Base class pointer

        switch (choice) {
            case 1: {
                CreditCard* cc = new CreditCard();
                cc->input();
                payment = cc;
                break;
            }
            case 2: {
                Cash* cs = new Cash();
                cs->input();
                payment = cs;
                break;
            }
            case 3:
                cout << "Exiting Payment System.\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }

        // Process payment if created
        if (payment != nullptr) {
            cout << "\n--- Processing Payment ---\n";
            payment->processPayment();
            delete payment; // Clean up memory
        }

    } while (choice != 3);

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 6.7\n";
    return 0;
}
