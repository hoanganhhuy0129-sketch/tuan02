#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai12() {
    double celsius;
    cout << "\n--- BAI 12: CELSIUS TO FAHRENHEIT ---\n";
    cout << "Nhap nhiet do theo do Celsius (C): ";
    cin >> celsius;

    double fahrenheit = (9.0 / 5.0) * celsius + 32.0;
    cout << fixed << setprecision(2);
    cout << "Nhiet do tuong ung theo do Fahrenheit (F): " << fahrenheit << " F\n";
}
