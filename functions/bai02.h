#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai02() {
    const double PRICE_A = 15.0;
    const double PRICE_B = 12.0;
    const double PRICE_C = 9.0;

    int ticketsA, ticketsB, ticketsC;
    cout << "\n--- BAI 2: VI TRI NGOI TREN SAN VAN DONG ---\n";
    cout << "Nhap so luong ve hang A ($15): ";
    cin >> ticketsA;
    cout << "Nhap so luong ve hang B ($12): ";
    cin >> ticketsB;
    cout << "Nhap so luong ve hang C ($9): ";
    cin >> ticketsC;

    double total = ticketsA * PRICE_A + ticketsB * PRICE_B + ticketsC * PRICE_C;
    cout << fixed << showpoint << setprecision(2);
    cout << "Tong so tien thu duoc tu ve ban ra: $" << total << "\n";
}
