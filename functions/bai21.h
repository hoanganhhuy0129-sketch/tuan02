#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void bai21() {
    const double PI = 3.14159;
    const double SLICE_AREA = 14.125;
    const int SLICES_PER_PERSON = 4;

    int people;
    double diameter;
    cout << "\n--- BAI 21: BAO NHIEU CHIEC PIZZA? ---\n";
    cout << "Nhap so luong nguoi tham du bua tiec: ";
    cin >> people;
    cout << "Nhap duong kinh cua loai pizza (inches): ";
    cin >> diameter;

    double radius = diameter / 2.0;
    double area = PI * pow(radius, 2);
    double slicesPerPizza = area / SLICE_AREA;
    double pizzasNeeded = (people * SLICES_PER_PERSON) / slicesPerPizza;

    cout << fixed << setprecision(2);
    cout << "So luong pizza can mua: " << pizzasNeeded << " chiec\n";
}
