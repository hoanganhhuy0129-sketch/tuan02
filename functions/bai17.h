#pragma once
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void bai17() {
    srand(static_cast<unsigned int>(time(0)));

    int num1 = rand() % 900 + 100;
    int num2 = rand() % 900 + 100;
    int sum = num1 + num2;

    cout << "\n--- BAI 17: GIA SU TOAN ---\n";
    cout << setw(6) << num1 << "\n";
    cout << "+ " << setw(4) << num2 << "\n";
    cout << "------\n";

    cout << "Nhan Enter de xem dap an...";
    cin.ignore(1000, '\n');
    cin.get();

    cout << setw(6) << num1 << "\n";
    cout << "+ " << setw(4) << num2 << "\n";
    cout << "------\n";
    cout << setw(6) << sum << "\n";
}
