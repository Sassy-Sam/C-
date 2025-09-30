/*Write a C++ program to simulate a simple bank
withdrawal system.
• Throw an excep1on if:
• The withdrawal amount is greater
than the balance.
• The withdrawal amount is zero or
nega1ve.
• Use mul1ple catch blocks to handle both
excep1ons.
• Also, demonstrate catching all excep1ons
using catch(...).*/

#include <iostream>
using namespace std;

int main() {
    double balance = 10000.0;  // Initial bank balance
    double withdrawAmount;

    cout << "Your current balance is: Rs. " << balance << endl;
    cout << "Enter amount to withdraw: ";
    cin >> withdrawAmount;

    try {
        // Throw if withdrawal amount is zero or negative
        if (withdrawAmount <= 0) {
            throw string("Withdrawal amount must be greater than zero.");
        }

        // Throw if withdrawal amount is greater than balance
        if (withdrawAmount > balance) {
            throw withdrawAmount;
        }

        // Successful withdrawal
        balance -= withdrawAmount;
        cout << "Withdrawal successful!" << endl;
        cout << "Remaining balance: Rs. " << balance << endl;
    }
    catch (string errMsg) {
        cout << "Error: " << errMsg << endl;
    }
    catch (double amt) {
        cout << "Error: Cannot withdraw Rs. " << amt << ". Insufficient balance!" << endl;
    }
    catch (...) {
        cout << "An unknown error occurred during the transaction." << endl;
    }

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.11";
    return 0;
}
