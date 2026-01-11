#include <iostream>
#include <cmath>  // For math functions like sqrt, pow, sin, cos, tan

using namespace std;

// Function to display the menu
void display_menu() {
    cout << "Scientific Calculator" << endl;
    cout << "1. Addition (+)" << endl;
    cout << "2. Subtraction (-)" << endl;
    cout << "3. Multiplication (*)" << endl;
    cout << "4. Division (/)" << endl;
    cout << "5. Square Root (√)" << endl;
    cout << "6. Exponentiation (^)" << endl;
    cout << "7. Sine (sin)" << endl;
    cout << "8. Cosine (cos)" << endl;
    cout << "9. Tangent (tan)" << endl;
    cout << "0. Exit" << endl;
}

int main() {
    int choice;
    double num1, num2, result;

    do {
        display_menu();
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: // Addition
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                result = num1 + num2;
                cout << "Result: " << result << endl;
                break;

            case 2: // Subtraction
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                result = num1 - num2;
                cout << "Result: " << result << endl;
                break;

            case 3: // Multiplication
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                result = num1 * num2;
                cout << "Result: " << result << endl;
                break;

            case 4: // Division
                cout << "Enter two numbers: ";
                cin >> num1 >> num2;
                if (num2 != 0)
                    result = num1 / num2;
                else {
                    cout << "Error! Division by zero." << endl;
                    break;
                }
                cout << "Result: " << result << endl;
                break;

            case 5: // Square Root
                cout << "Enter a number: ";
                cin >> num1;
                if (num1 >= 0)
                    result = sqrt(num1);
                else {
                    cout << "Error! Negative number." << endl;
                    break;
                }
                cout << "Result: " << result << endl;
                break;

            case 6: // Exponentiation
                cout << "Enter the base and exponent: ";
                cin >> num1 >> num2;
                result = pow(num1, num2);
                cout << "Result: " << result << endl;
                break;

            case 7: // Sine
                cout << "Enter angle in radians: ";
                cin >> num1;
                result = sin(num1);
                cout << "Result: " << result << endl;
                break;

            case 8: // Cosine
                cout << "Enter angle in radians: ";
                cin >> num1;
                result = cos(num1);
                cout << "Result: " << result << endl;
                break;

            case 9: // Tangent
                cout << "Enter angle in radians: ";
                cin >> num1;
                result = tan(num1);
                cout << "Result: " << result << endl;
                break;

            case 0: // Exit
                cout << "Exiting the calculator." << endl;
                break;

            default:
                cout << "Invalid choice! Please select a valid option." << endl;
                break;
        }

        cout << endl;
    } while (choice != 0);

    return 0;
}