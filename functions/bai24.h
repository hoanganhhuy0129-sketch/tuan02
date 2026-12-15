#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai24() {
    double r, e, s;
    cout << "\n--- BAI 24: TRONG NHO ---\n";
    cout << "Nhap chieu dai cua hang R (feet): ";
    cin >> r;
    cout << "Nhap khoang trong cum cuoi tru E (feet): ";
    cin >> e;
    cout << "Nhap khoang cach giua cac day leo S (feet): ";
    cin >> s;

    double v = (r - 2.0 * e) / s;
    cout << fixed << setprecision(2);
    cout << "So luong cay nho phu hop trong hang: " << v << "\n";
}
