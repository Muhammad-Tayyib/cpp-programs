
#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    int choice;

    cout << "   SIMPLE CALCULATOR   " << endl;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "1. Addition"<< endl ;
    cout << "\n2. Subtraction";
    cout << "\n3. Multiplication";
    cout << "\n4. Division";

    cout << "\nChoose operation: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "Result: " << num1 + num2;
            break;

        case 2:
            cout << "Result: " << num1 - num2;
            break;

        case 3:
            cout << "Result: " << num1 * num2;
            break;

        case 4:
            if (num2 != 0)
                cout << "Result: " << num1 / num2;
            else
                cout << "Cannot divide by zero!";
            break;

        default:
            cout << "Invalid choice!";
    }

    return 0;
}
