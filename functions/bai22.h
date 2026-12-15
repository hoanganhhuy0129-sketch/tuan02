#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void bai22() {
    double angle;
    cout << "\n--- BAI 22: TINH GOC ---\n";
    cout << "Nhap goc (don vi radians): ";
    cin >> angle;

    cout << fixed << setprecision(4);
    cout << "Sin(" << angle << ") = " << sin(angle) << "\n";
    cout << "Cos(" << angle << ") = " << cos(angle) << "\n";
    cout << "Tan(" << angle << ") = " << tan(angle) << "\n";
}
