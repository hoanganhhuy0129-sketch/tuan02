#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai15() {
    const double ASSESSMENT_RATE = 0.60;
    const double TAX_PER_100 = 0.75;

    double actualValue;
    cout << "\n--- BAI 15: THUE BAT DONG SAN ---\n";
    cout << "Nhap gia tri thuc cua tai san ($): ";
    cin >> actualValue;

    double assessmentValue = actualValue * ASSESSMENT_RATE;
    double propertyTax = (assessmentValue / 100.0) * TAX_PER_100;

    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia cua tai san: $" << assessmentValue << "\n";
    cout << "Thue bat dong san phai nop: $" << propertyTax << "\n";
}
