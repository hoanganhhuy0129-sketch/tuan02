#pragma once
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void bai04() {
    string month1, month2, month3;
    double rain1, rain2, rain3;

    cout << "\n--- BAI 4: LUONG MUA TRUNG BINH ---\n";
    cin.ignore(1000, '\n');
    cout << "Nhap ten thang thu 1: ";
    getline(cin, month1);
    cout << "Nhap luong mua thang " << month1 << " (inches): ";
    cin >> rain1;

    cin.ignore(1000, '\n');
    cout << "Nhap ten thang thu 2: ";
    getline(cin, month2);
    cout << "Nhap luong mua thang " << month2 << " (inches): ";
    cin >> rain2;

    cin.ignore(1000, '\n');
    cout << "Nhap ten thang thu 3: ";
    getline(cin, month3);
    cout << "Nhap luong mua thang " << month3 << " (inches): ";
    cin >> rain3;

    double avg = (rain1 + rain2 + rain3) / 3.0;
    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang " << month1 << ", " << month2
         << ", va " << month3 << " la " << avg << " inches.\n";
}
