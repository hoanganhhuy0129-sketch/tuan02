#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void bai18() {
    double principal, ratePercent;
    int timesCompounded;

    cout << "\n--- BAI 18: LAI SUAT KIEM DUOC ---\n";
    cout << "Nhap so tien goc ($): ";
    cin >> principal;
    cout << "Nhap lai suat nam (%): ";
    cin >> ratePercent;
    cout << "Nhap so lan tinh lai gop trong nam: ";
    cin >> timesCompounded;

    double rate = ratePercent / 100.0;
    double amount = principal * pow(1.0 + rate / timesCompounded, timesCompounded);
    double interest = amount - principal;

    cout << fixed << setprecision(2);
    cout << "\n";
    cout << left << setw(22) << "Interest Rate:" << right << setw(10) << ratePercent << "%\n";
    cout << left << setw(22) << "Times Compounded:" << right << setw(11) << timesCompounded << "\n";
    cout << left << setw(22) << "Principal:" << "$ " << right << setw(9) << principal << "\n";
    cout << left << setw(22) << "Interest:" << "$ " << right << setw(9) << interest << "\n";
    cout << left << setw(22) << "Amount in Savings:" << "$ " << right << setw(9) << amount << "\n";
}
