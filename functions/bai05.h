#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai05() {
    int males, females;
    cout << "\n--- BAI 5: TI LE NAM VA NU ---\n";
    cout << "Nhap so luong nam trong lop: ";
    cin >> males;
    cout << "Nhap so luong nu trong lop: ";
    cin >> females;

    int total = males + females;
    double malePercent = (static_cast<double>(males) / total) * 100.0;
    double femalePercent = (static_cast<double>(females) / total) * 100.0;

    cout << fixed << setprecision(2);
    cout << "Ti le phan tram nam: " << malePercent << "%\n";
    cout << "Ti le phan tram nu: " << femalePercent << "%\n";
}
