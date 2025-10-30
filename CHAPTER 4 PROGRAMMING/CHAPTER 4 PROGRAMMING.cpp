// CHAPTER 4 PROGRAMMING.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
using namespace std;

int main() {
    int month, year;
    cout << "Enter month (1-12): ";
    cin >> month;

    if (month < 1 || month > 12) {
        cout << "Invalid month. Try again.\n";
        return 0;
    }

    cout << "Enter year: ";
    cin >> year;

    bool leapYear = false;

    if (year % 100 == 0) {
        if (year % 400 == 0)
            leapYear = true;
    }
    else if (year % 4 == 0) {
        leapYear = true;
    }

    int days;
    if (month == 2) {
        if (leapYear)
            days = 29;
        else
            days = 28;
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11) {
        days = 30;
    }
    else {
        days = 31;
    }

    cout << days << " days\n";
    return 0;
}
