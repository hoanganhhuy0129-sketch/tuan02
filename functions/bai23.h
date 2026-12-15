#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai23() {
    const int SHARES = 1000;
    const double BUY_PRICE = 45.50;
    const double SELL_PRICE = 56.90;
    const double COMMISSION_RATE = 0.02;

    double amountPaid = SHARES * BUY_PRICE;
    double buyCommission = amountPaid * COMMISSION_RATE;
    double amountSold = SHARES * SELL_PRICE;
    double sellCommission = amountSold * COMMISSION_RATE;
    double profit = amountSold - sellCommission - amountPaid - buyCommission;

    cout << "\n--- BAI 23: CHUONG TRINH GIAO DICH CHUNG KHOAN ---\n";
    cout << fixed << setprecision(2);
    cout << "So tien Joe da tra de mua co phieu: $" << amountPaid << "\n";
    cout << "So tien hoa hong khi mua co phieu: $" << buyCommission << "\n";
    cout << "So tien Joe thu duoc khi ban co phieu: $" << amountSold << "\n";
    cout << "So tien hoa hong khi ban co phieu: $" << sellCommission << "\n";
    cout << "Loi nhuan Joe kiem duoc: $" << profit << "\n";
}
