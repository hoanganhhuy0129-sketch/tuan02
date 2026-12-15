#pragma once
#include <iostream>
#include <string>

using namespace std;

void bai25() {
    string name, age, city, college, profession, animal, petName;

    cout << "\n--- BAI 25: WORD GAME ---\n";
    cin.ignore(1000, '\n');
    cout << "Nhap ten cua nguoi choi: ";
    getline(cin, name);
    cout << "Nhap tuoi cua nguoi choi: ";
    getline(cin, age);
    cout << "Nhap ten thanh pho: ";
    getline(cin, city);
    cout << "Nhap ten truong dai hoc: ";
    getline(cin, college);
    cout << "Nhap linh vuc chuyen mon: ";
    getline(cin, profession);
    cout << "Nhap loai dong vat: ";
    getline(cin, animal);
    cout << "Nhap ten thu cung: ";
    getline(cin, petName);

    cout << "\nThere once was a person named " << name
         << " who lived in " << city
         << ". At the age of " << age << ", " << name
         << " went to college at " << college << ". " << name
         << " graduated and went to work as a " << profession
         << ". Then, " << name << " adopted a(n) " << animal
         << " named " << petName
         << ". They both lived happily ever after!\n";
}
