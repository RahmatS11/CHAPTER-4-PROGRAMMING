// CHAPTER 4 PROGRAMMING.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double weight, distance, rate;

    cout << "Enter weight of package (kg): ";
    cin >> weight;

    if (weight <= 0 || weight > 20) {
        cout << "Invalid weight.\n";
        return 0;
    }

    cout << "Enter distance (miles): ";
    cin >> distance;

    if (distance < 10 || distance > 3000) {
        cout << "Invalid distance.\n";
        return 0;
    }

    if (weight <= 2)
        rate = 1.10;
    else if (weight <= 6)
        rate = 2.20;
    else if (weight <= 10)
        rate = 3.70;
    else
        rate = 4.80;

    double cost = rate * ceil(distance / 500.0);
    cout << "Shipping cost: $" << cost << endl;

    return 0;
}
