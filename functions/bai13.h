#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai13() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;

    double dollars;
    cout << "\n--- BAI 13: CURRENCY ---\n";
    cout << "Nhap so tien USD can chuyen doi: ";
    cin >> dollars;

    double yen = dollars * YEN_PER_DOLLAR;
    double euros = dollars * EUROS_PER_DOLLAR;

    cout << fixed << showpoint << setprecision(2);
    cout << "Gia tri quy doi sang Yen Nhat: " << yen << " Yen\n";
    cout << "Gia tri quy doi sang Euro: " << euros << " Euros\n";
}
