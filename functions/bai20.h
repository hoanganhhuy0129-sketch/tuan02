#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void bai20() {
    const double PI = 3.14159;
    const double SLICE_AREA = 14.125;

    double diameter;
    cout << "\n--- BAI 20: PIZZA PI ---\n";
    cout << "Nhap duong kinh cua chiec pizza (inches): ";
    cin >> diameter;

    double radius = diameter / 2.0;
    double area = PI * pow(radius, 2);
    double numSlices = area / SLICE_AREA;

    cout << fixed << setprecision(1);
    cout << "So luong mieng cat nen duoc thuc hien: " << numSlices << " mieng\n";
}
