#pragma once
#include "GiaoDich.h"

class GD_NhaPho : public GiaoDich {
private:
    string loaiNha;
    string diaChi;

public:
    void nhap() override;
    void xuat() const override;
    double thanhTien() const override;
    string loaiGiaoDich() const override {
        return "Nha Pho";
    }
};