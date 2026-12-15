#pragma once
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void bai19() {
    double loanAmount, annualRate;
    int numPayments;

    cout << "\n--- BAI 19: THANH TOAN HANG THANG ---\n";
    cout << "Nhap so tien vay ($): ";
    cin >> loanAmount;
    cout << "Nhap lai suat hang nam (%): ";
    cin >> annualRate;
    cout << "Nhap so lan thanh toan: ";
    cin >> numPayments;

    double monthlyRatePercent = annualRate / 12.0;
    double rate = (annualRate / 100.0) / 12.0;
    double factor = pow(1.0 + rate, numPayments);
    double monthlyPayment = (rate * factor) / (factor - 1.0) * loanAmount;
    double amountPaidBack = monthlyPayment * numPayments;
    double interestPaid = amountPaidBack - loanAmount;

    cout << fixed << setprecision(2);
    cout << "\n";
    cout << left << setw(24) << "Loan Amount:" << "$ " << right << setw(10) << loanAmount << "\n";
    cout << left << setw(24) << "Monthly Interest Rate:" << right << setw(11) << monthlyRatePercent << "%\n";
    cout << left << setw(24) << "Number of Payments:" << right << setw(12) << numPayments << "\n";
    cout << left << setw(24) << "Monthly Payment:" << "$ " << right << setw(10) << monthlyPayment << "\n";
    cout << left << setw(24) << "Amount Paid Back:" << "$ " << right << setw(10) << amountPaidBack << "\n";
    cout << left << setw(24) << "Interest Paid:" << "$ " << right << setw(10) << interestPaid << "\n";
}
