#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai06() {
    const double BASE_COOKIES = 48.0;
    const double BASE_SUGAR = 1.5;
    const double BASE_BUTTER = 1.0;
    const double BASE_FLOUR = 2.75;

    int cookies;
    cout << "\n--- BAI 6: DIEU CHINH CAC THANH PHAN ---\n";
    cout << "Nhap so luong chiec banh muon lam: ";
    cin >> cookies;

    double ratio = cookies / BASE_COOKIES;
    double sugar = BASE_SUGAR * ratio;
    double butter = BASE_BUTTER * ratio;
    double flour = BASE_FLOUR * ratio;

    cout << fixed << setprecision(2);
    cout << "Thanh phan can thiet de lam " << cookies << " chiec banh:\n";
    cout << "- Duong: " << sugar << " coc\n";
    cout << "- Bo: " << butter << " coc\n";
    cout << "- Bot: " << flour << " coc\n";
}
