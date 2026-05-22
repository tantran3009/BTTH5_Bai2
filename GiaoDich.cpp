#include "GiaoDich.h"

bool kiemTraNgay(int d, int m, int y) {
    if (y < 0 || m < 1 || m > 12 || d < 1)
        return false;

    int ngayTrongThang[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};

    bool namNhuan = (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
    if (namNhuan)
        ngayTrongThang[2] = 29;

    return d <= ngayTrongThang[m];
}

void GiaoDich::nhap() {
    cin.ignore();

    cout << "Nhap ma giao dich: ";
    getline(cin, maGD);

    do {
        cout << "Nhap ngay: ";
        cin >> ngay;

        cout << "Nhap thang: ";
        cin >> thang;

        cout << "Nhap nam: ";
        cin >> nam;

        if (!kiemTraNgay(ngay, thang, nam))
            cout << "Ngay khong hop le! Nhap lai.\n";

    } while (!kiemTraNgay(ngay, thang, nam));

    do {
        cout << "Nhap don gia: ";
        cin >> donGia;

        if (cin.fail() || donGia <= 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Don gia phai > 0! Nhap lai.\n";
        }

    } while (donGia <= 0 || cin.fail());

    do {
        cout << "Nhap dien tich: ";
        cin >> dienTich;

        if (cin.fail() || dienTich <= 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Dien tich phai > 0! Nhap lai.\n";
        }

    } while (dienTich <= 0 || cin.fail());
}

void GiaoDich::xuat() const {
    cout << left << setw(12) << maGD
         << setw(12) << (to_string(ngay) + "/" + to_string(thang) + "/" + to_string(nam))
         << setw(15) << donGia
         << setw(15) << dienTich;
}