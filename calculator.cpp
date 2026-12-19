#include <iostream>
#include <limits>
using namespace std;

int main() {
    int choice;
    double num1, num2;

    while (true) {
        cout << "\n========== BASIC CALCULATOR ==========\n";
        cout << "1. Addition (+)\n";
        cout << "2. Subtraction (-)\n";
        cout << "3. Multiplication (*)\n";
        cout << "4. Division (/)\n";
        cout << "5. Modulus (%)\n";
        cout << "6. Exit\n";
        cout << "======================================\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input! Please enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 6) {
            cout << "Thank you for using Calculator!\n";
            break;
        }

        if (choice < 1 || choice > 5) {
            cout << "Invalid choice! Please select 1 to 6.\n";
            continue;
        }

        cout << "Enter first number: ";
        if (!(cin >> num1)) {
            cout << "Invalid number input!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cout << "Enter second number: ";
        if (!(cin >> num2)) {
            cout << "Invalid number input!\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Result: " << num1 + num2 << '\n';
                break;
            case 2:
                cout << "Result: " << num1 - num2 << '\n';
                break;
            case 3:
                cout << "Result: " << num1 * num2 << '\n';
                break;
            case 4:
                if (num2 == 0) {
                    cout << "Error: Division by zero is not allowed!\n";
                } else {
                    cout << "Result: " << num1 / num2 << '\n';
                }
                break;
            case 5:
                if (num2 == 0) {
                    cout << "Error: Modulus by zero is not allowed!\n";
                } else if (num1 != static_cast<long long>(num1) ||
                           num2 != static_cast<long long>(num2)) {
                    cout << "Error: Modulus requires whole numbers!\n";
                } else {
                    cout << "Result: "
                         << static_cast<long long>(num1) %
                            static_cast<long long>(num2) << '\n';
                }
                break;
        }
    }

    return 0;
}
