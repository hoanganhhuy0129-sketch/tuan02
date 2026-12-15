#pragma once
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void bai07() {
    const double ADULT_PRICE = 10.0;
    const double CHILD_PRICE = 6.0;
    const double THEATER_PERCENT = 0.20;

    string movieName;
    int adultTickets, childTickets;

    cout << "\n--- BAI 7: RAP CHIEU PHIM ---\n";
    cin.ignore(1000, '\n');
    cout << "Nhap ten phim: ";
    getline(cin, movieName);
    cout << "Nhap so ve nguoi lon da ban: ";
    cin >> adultTickets;
    cout << "Nhap so ve tre em da ban: ";
    cin >> childTickets;

    double grossProfit = adultTickets * ADULT_PRICE + childTickets * CHILD_PRICE;
    double netProfit = grossProfit * THEATER_PERCENT;
    double distributorAmount = grossProfit - netProfit;

    cout << fixed << setprecision(2);
    cout << "Ten phim: " << movieName << "\n";
    cout << "Tong doanh thu phong ve: $" << grossProfit << "\n";
    cout << "So tien phong ve giu lai (20%): $" << netProfit << "\n";
    cout << "So tien chuyen cho nha phan phoi (80%): $" << distributorAmount << "\n";
}
