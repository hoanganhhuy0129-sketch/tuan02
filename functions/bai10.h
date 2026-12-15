#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai10() {
    const double INSURANCE_RATE = 0.80;
    double replacementCost;

    cout << "\n--- BAI 10: BAO HIEM BAO NHIEU? ---\n";
    cout << "Nhap chi phi thay the cua toa nha ($): ";
    cin >> replacementCost;

    double minInsurance = replacementCost * INSURANCE_RATE;
    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu nen mua: $" << minInsurance << "\n";
}
