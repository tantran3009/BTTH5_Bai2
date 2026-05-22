#include "GD_NhaPho.h"

void GD_NhaPho::nhap() {
    GiaoDich::nhap();

    cin.ignore();

    do {
        cout << "Nhap loai nha (cao cap/thuong): ";
        getline(cin, loaiNha);

        if (loaiNha != "cao cap" && loaiNha != "thuong")
            cout << "Loai nha khong hop le! Nhap lai.\n";

    } while (loaiNha != "cao cap" && loaiNha != "thuong");

    cout << "Nhap dia chi: ";
    getline(cin, diaChi);
}

double GD_NhaPho::thanhTien() const {
    if (loaiNha == "cao cap")
        return dienTich * donGia;

    return dienTich * donGia * 0.9;
}

void GD_NhaPho::xuat() const {
    cout << "\n[GD NHA PHO] ";
    GiaoDich::xuat();

    cout << setw(15) << loaiNha
         << setw(25) << diaChi
         << setw(20) << thanhTien();
}