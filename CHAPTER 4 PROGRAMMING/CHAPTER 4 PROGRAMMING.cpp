// CHAPTER 4 PROGRAMMING.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main() {
    int choice;
    const double PI = 3.14159;

    cout << "Geometry Calculator\n";
    cout << "1. Area of Circle\n";
    cout << "2. Area of Rectangle\n";
    cout << "3. Area of Triangle\n";
    cout << "4. Quit\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        double r;
        cout << "Enter radius: ";
        cin >> r;
        if (r < 0) {
            cout << "Invalid.\n";
            return 0;
        }
        cout << "Area = " << PI * r * r << endl;
    }
    else if (choice == 2) {
        double l, w;
        cout << "Enter length and width: ";
        cin >> l >> w;
        if (l < 0 || w < 0) {
            cout << "Invalid.\n";
            return 0;
        }
        cout << "Area = " << l * w << endl;
    }
    else if (choice == 3) {
        double b, h;
        cout << "Enter base and height: ";
        cin >> b >> h;
        if (b < 0 || h < 0) {
            cout << "Invalid.\n";
            return 0;
        }
        cout << "Area = " << 0.5 * b * h << endl;
    }
    else if (choice == 4) {
        cout << "Goodbye!\n";
    }
    else {
        cout << "Invalid choice.\n";
    }

    return 0;
}
