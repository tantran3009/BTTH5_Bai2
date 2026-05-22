#include "GD_Dat.h"

void GD_Dat::nhap() {
    GiaoDich::nhap();

    do {
        cout << "Nhap loai dat (A/B/C): ";
        cin >> loaiDat;

        loaiDat = toupper(loaiDat);

        if (loaiDat != 'A' && loaiDat != 'B' && loaiDat != 'C')
            cout << "Loai dat khong hop le! Nhap lai.\n";

    } while (loaiDat != 'A' && loaiDat != 'B' && loaiDat != 'C');
}

double GD_Dat::thanhTien() const {
    if (loaiDat == 'A')
        return dienTich * donGia * 1.5;

    return dienTich * donGia;
}

void GD_Dat::xuat() const {
    cout << "\n[GD DAT] ";
    GiaoDich::xuat();

    cout << setw(10) << loaiDat
         << setw(20) << thanhTien();
}