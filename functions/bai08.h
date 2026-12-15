#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai08() {
    const double WIDGET_WEIGHT = 12.5;
    double palletWeight, totalWeight;

    cout << "\n--- BAI 8: CO BAO NHIEU VAT DUNG? ---\n";
    cout << "Nhap trong luong cua pallet rong (pound): ";
    cin >> palletWeight;
    cout << "Nhap tong trong luong cua pallet kem vat dung (pound): ";
    cin >> totalWeight;

    double numWidgets = (totalWeight - palletWeight) / WIDGET_WEIGHT;
    cout << fixed << setprecision(2);
    cout << "So luong vat dung xep tren pallet: " << numWidgets << "\n";
}
