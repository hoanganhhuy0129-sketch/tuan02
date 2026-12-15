#pragma once
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void bai14() {
    const double STATE_TAX_RATE = 0.04;
    const double COUNTY_TAX_RATE = 0.02;

    string month;
    int year;
    double totalCollected;

    cout << "\n--- BAI 14: THUE BAN HANG THEO THANG ---\n";
    cin.ignore(1000, '\n');
    cout << "Nhap thang: ";
    getline(cin, month);
    cout << "Nhap nam: ";
    cin >> year;
    cout << "Nhap tong so tien thu duoc ($): ";
    cin >> totalCollected;

    double sales = totalCollected / 1.06;
    double countyTax = sales * COUNTY_TAX_RATE;
    double stateTax = sales * STATE_TAX_RATE;
    double totalTax = countyTax + stateTax;

    cout << fixed << setprecision(2);
    cout << "\nMonth: " << month << " " << year << "\n";
    cout << "--------------------\n";
    cout << left << setw(20) << "Total Collected:" << "$ " << right << setw(10) << totalCollected << "\n";
    cout << left << setw(20) << "Sales:" << "$ " << right << setw(10) << sales << "\n";
    cout << left << setw(20) << "County Sales Tax:" << "$ " << right << setw(10) << countyTax << "\n";
    cout << left << setw(20) << "State Sales Tax:" << "$ " << right << setw(10) << stateTax << "\n";
    cout << left << setw(20) << "Total Sales Tax:" << "$ " << right << setw(10) << totalTax << "\n";
}
