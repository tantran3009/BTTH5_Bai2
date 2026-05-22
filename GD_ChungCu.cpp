#include "GD_ChungCu.h"

void GD_ChungCu::nhap() {
    GiaoDich::nhap();

    cin.ignore();

    cout << "Nhap ma can: ";
    getline(cin, maCan);

    do {
        cout << "Nhap tang: ";
        cin >> tang;

        if (cin.fail() || tang <= 0) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Tang phai > 0! Nhap lai.\n";
        }

    } while (tang <= 0 || cin.fail());
}

double GD_ChungCu::thanhTien() const {
    if (tang == 1)
        return dienTich * donGia * 2;

    if (tang >= 15)
        return dienTich * donGia * 1.2;

    return dienTich * donGia;
}

void GD_ChungCu::xuat() const {
    cout << "\n[GD CHUNG CU] ";
    GiaoDich::xuat();

    cout << setw(15) << maCan
         << setw(10) << tang
         << setw(20) << thanhTien();
}
