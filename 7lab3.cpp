/*Write a C++ program to create a class template
named Calculator that:
• Accepts any data type.
• Performs addi1on, subtrac1on,
mul1plica1on, and division.
• Demonstrate the class template with
diﬀerent data types like int and float.*/

#include <iostream>
using namespace std;

// -------- Class Template --------
template <typename T>
class Calculator {
private:
    T num1, num2;

public:
    Calculator(T a, T b) {
        num1 = a;
        num2 = b;
    }

    T add() {
        return num1 + num2;
    }

    T subtract() {
        return num1 - num2;
    }

    T multiply() {
        return num1 * num2;
    }

    T divide() {
        if (num2 != 0)
            return num1 / num2;
        else {
            cout << "Error: Division by zero!" << endl;
            return 0;
        }
    }
};

int main() {
    int dataTypeChoice;
    int operationChoice;

    cout << "Choose Data Type:\n";
    cout << "1. Integer\n";
    cout << "2. Float\n";
    cout << "Enter choice: ";
    cin >> dataTypeChoice;

    if (dataTypeChoice == 1) {
        int a, b;
        cout << "\nEnter two integers: ";
        cin >> a >> b;
        Calculator<int> calc(a, b);

        do {
            cout << "\n--- Integer Calculator Menu ---\n";
            cout << "1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n";
            cout << "Choose operation: ";
            cin >> operationChoice;

            switch (operationChoice) {
                case 1:
                    cout << "Result: " << calc.add() << endl;
                    break;
                case 2:
                    cout << "Result: " << calc.subtract() << endl;
                    break;
                case 3:
                    cout << "Result: " << calc.multiply() << endl;
                    break;
                case 4:
                    cout << "Result: " << calc.divide() << endl;
                    break;
                case 5:
                    cout << "Exiting...\n";
                    break;
                default:
                    cout << "Invalid option.\n";
            }
        } while (operationChoice != 5);
    }

    else if (dataTypeChoice == 2) {
        float a, b;
        cout << "\nEnter two float values: ";
        cin >> a >> b;
        Calculator<float> calc(a, b);

        do {
            cout << "\n--- Float Calculator Menu ---\n";
            cout << "1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Exit\n";
            cout << "Choose operation: ";
            cin >> operationChoice;

            switch (operationChoice) {
                case 1:
                    cout << "Result: " << calc.add() << endl;
                    break;
                case 2:
                    cout << "Result: " << calc.subtract() << endl;
                    break;
                case 3:
                    cout << "Result: " << calc.multiply() << endl;
                    break;
                case 4:
                    cout << "Result: " << calc.divide() << endl;
                    break;
                case 5:
                    cout << "Exiting...\n";
                    break;
                default:
                    cout << "Invalid option.\n";
            }
        } while (operationChoice != 5);
    }

    else {
        cout << "Invalid data type choice.\n";
    }

    cout<<"\nSamya Shrestha\tRoll no.: 12\tLab: 7.3\n";
    return 0;
}
