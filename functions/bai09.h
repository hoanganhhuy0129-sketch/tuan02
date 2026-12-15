#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai09() {
    const int COOKIES_PER_BAG = 30;
    const int SERVINGS_PER_BAG = 10;
    const double CALORIES_PER_SERVING = 300.0;
    const double CALORIES_PER_COOKIE = (SERVINGS_PER_BAG * CALORIES_PER_SERVING) / COOKIES_PER_BAG;

    int cookiesEaten;
    cout << "\n--- BAI 9: BAO NHIEU CALORIES? ---\n";
    cout << "Nhap so luong banh da an: ";
    cin >> cookiesEaten;

    double totalCalories = cookiesEaten * CALORIES_PER_COOKIE;
    cout << fixed << setprecision(2);
    cout << "Tong so calories da tieu thu: " << totalCalories << " calories\n";
}
