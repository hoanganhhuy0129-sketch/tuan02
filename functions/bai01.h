#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai01() {
    double gallons, miles;
    cout << "\n--- BAI 1: SO DAM TREN MOI GALLON ---\n";
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallons;
    cout << "Nhap so dam xe co the di duoc khi do day xang: ";
    cin >> miles;

    double mpg = miles / gallons;
    cout << fixed << setprecision(2);
    cout << "So dam co the lai di tren moi gallon xang: " << mpg << " dam/gallon\n";
}
