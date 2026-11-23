#include <iostream>
#include <limits>
using namespace std;

int main() {
    int choose = 0;

    do {
        cout << "-----mean------" << endl;
        cout << "1= addition" << endl;
        cout << "2= subtraction" << endl;
        cout << "3= multiplication" << endl;
        cout << "4= division" << endl;
        cout << "5= exit" << endl;
        cout << "-----------------" << endl;
        cout << "choose the operation: ";
        cin >> choose;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choose) {
            case 1: {
                float a, b;
                cout << "enter the first number: ";
                cin >> a;
                cout << "enter the second number: ";
                cin >> b;
                cout << "the result is: " << a + b << endl;
                break;
            }
            case 2: {
                float a, b;
                cout << "enter the first number: ";
                cin >> a;
                cout << "enter the second number: ";
                cin >> b;
                cout << "the result is: " << a - b << endl;
                break;
            }
            case 3: {
                float a, b;
                cout << "enter the first number: ";
                cin >> a;
                cout << "enter the second number: ";
                cin >> b;
                cout << "the result is: " << a * b << endl;
                break;
            }
            case 4: {
                float a, b;
                cout << "enter the first number: ";
                cin >> a;
                cout << "enter the second number: ";
                cin >> b;
                if (b != 0) {
                    cout << "the result is: " << a / b << endl;
                } else {
                    cout << "error: division by zero is not allowed." << endl;
                }
                break;
            }
            case 5: {
                cout << "exiting..." << endl;
                break;
            }
        }
    } while (choose != 5);

    return 0;
}