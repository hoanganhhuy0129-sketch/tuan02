#pragma once
#include <iostream>
#include <iomanip>

using namespace std;

void bai03() {
    double s1, s2, s3, s4, s5;
    cout << "\n--- BAI 3: DIEM TRUNG BINH CUA BAI KIEM TRA ---\n";
    cout << "Nhap diem bai kiem tra 1: ";
    cin >> s1;
    cout << "Nhap diem bai kiem tra 2: ";
    cin >> s2;
    cout << "Nhap diem bai kiem tra 3: ";
    cin >> s3;
    cout << "Nhap diem bai kiem tra 4: ";
    cin >> s4;
    cout << "Nhap diem bai kiem tra 5: ";
    cin >> s5;

    double avg = (s1 + s2 + s3 + s4 + s5) / 5.0;
    cout << fixed << setprecision(1);
    cout << "Diem trung binh cua 5 bai kiem tra: " << avg << "\n";
}
