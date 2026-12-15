#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai11() {
    double loan, insurance, gas, oil, tires, maintenance;

    cout << "\n--- BAI 11: CHI PHI O TO ---\n";
    cout << "Nhap chi phi thanh toan khoan vay hang thang ($): ";
    cin >> loan;
    cout << "Nhap chi phi bao hiem hang thang ($): ";
    cin >> insurance;
    cout << "Nhap chi phi xang hang thang ($): ";
    cin >> gas;
    cout << "Nhap chi phi dau hang thang ($): ";
    cin >> oil;
    cout << "Nhap chi phi lop hang thang ($): ";
    cin >> tires;
    cout << "Nhap chi phi bao duong hang thang ($): ";
    cin >> maintenance;

    double monthlyTotal = loan + insurance + gas + oil + tires + maintenance;
    double annualTotal = monthlyTotal * 12.0;

    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang: $" << monthlyTotal << "\n";
    cout << "Tong chi phi hang nam: $" << annualTotal << "\n";
}
