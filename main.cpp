#include <iostream>
#include "functions/bai01.h"
#include "functions/bai02.h"
#include "functions/bai03.h"
#include "functions/bai04.h"
#include "functions/bai05.h"
#include "functions/bai06.h"
#include "functions/bai07.h"
#include "functions/bai08.h"
#include "functions/bai09.h"
#include "functions/bai10.h"
#include "functions/bai11.h"
#include "functions/bai12.h"
#include "functions/bai13.h"
#include "functions/bai14.h"
#include "functions/bai15.h"
#include "functions/bai16.h"
#include "functions/bai17.h"
#include "functions/bai18.h"
#include "functions/bai19.h"
#include "functions/bai20.h"
#include "functions/bai21.h"
#include "functions/bai22.h"
#include "functions/bai23.h"
#include "functions/bai24.h"
#include "functions/bai25.h"

using namespace std;

int main() {
    int choice;

    do {
        cout << "\n=============================================\n";
        cout << "     MENU BAI TAP CHUONG 2 (BAI 1 - 25)\n";
        cout << "=============================================\n";
        cout << " 1. So dam tren moi Gallon\n";
        cout << " 2. Vi tri ngoi tren san van dong\n";
        cout << " 3. Diem trung binh cua bai kiem tra\n";
        cout << " 4. Luong mua trung binh\n";
        cout << " 5. Ti le nam va nu\n";
        cout << " 6. Dieu chinh cac thanh phan\n";
        cout << " 7. Rap chieu phim\n";
        cout << " 8. Co bao nhieu vat dung?\n";
        cout << " 9. Bao nhieu Calories?\n";
        cout << "10. Bao hiem bao nhieu?\n";
        cout << "11. Chi phi o to\n";
        cout << "12. Celsius to Fahrenheit\n";
        cout << "13. Currency\n";
        cout << "14. Thue ban hang theo thang\n";
        cout << "15. Thue bat dong san\n";
        cout << "16. Thue tai san cong dan cao tuoi\n";
        cout << "17. Gia su toan\n";
        cout << "18. Lai suat kiem duoc\n";
        cout << "19. Thanh toan hang thang\n";
        cout << "20. Pizza Pi\n";
        cout << "21. Bao nhieu chiec Pizza?\n";
        cout << "22. Tinh goc\n";
        cout << "23. Chuong trinh giao dich chung khoan\n";
        cout << "24. Trong nho\n";
        cout << "25. Word Game\n";
        cout << " 0. Thoat chuong trinh\n";
        cout << "=============================================\n";
        cout << "Nhap lua chon cua ban (0 - 25): ";
        cin >> choice;

        switch (choice) {
            case 1:  bai01(); break;
            case 2:  bai02(); break;
            case 3:  bai03(); break;
            case 4:  bai04(); break;
            case 5:  bai05(); break;
            case 6:  bai06(); break;
            case 7:  bai07(); break;
            case 8:  bai08(); break;
            case 9:  bai09(); break;
            case 10: bai10(); break;
            case 11: bai11(); break;
            case 12: bai12(); break;
            case 13: bai13(); break;
            case 14: bai14(); break;
            case 15: bai15(); break;
            case 16: bai16(); break;
            case 17: bai17(); break;
            case 18: bai18(); break;
            case 19: bai19(); break;
            case 20: bai20(); break;
            case 21: bai21(); break;
            case 22: bai22(); break;
            case 23: bai23(); break;
            case 24: bai24(); break;
            case 25: bai25(); break;
            case 0:
                cout << "Da thoat chuong trinh. Tam biet!\n";
                break;
            default:
                cout << "Lua chon khong hop le! Vui long nhap tu 0 den 25.\n";
                break;
        }
    } while (choice != 0);

    return 0;
}
