#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai16() {
    const double ASSESSMENT_RATE = 0.60;
    const double SENIOR_EXEMPTION = 5000.0;

    double actualValue, taxRate;
    cout << "\n--- BAI 16: THUE TAI SAN CONG DAN CAO TUOI ---\n";
    cout << "Nhap gia tri thuc cua tai san ($): ";
    cin >> actualValue;
    cout << "Nhap thue suat hien hanh cho moi $100 gia tri danh gia ($): ";
    cin >> taxRate;

    double assessmentValue = actualValue * ASSESSMENT_RATE;
    double taxableValue = assessmentValue - SENIOR_EXEMPTION;
    if (taxableValue < 0.0) {
        taxableValue = 0.0;
    }

    double annualTax = (taxableValue / 100.0) * taxRate;
    double quarterlyTax = annualTax / 4.0;

    cout << fixed << setprecision(2);
    cout << "Muc thue bat dong san hang nam: $" << annualTax << "\n";
    cout << "Hoa don thue hang quy: $" << quarterlyTax << "\n";
}
