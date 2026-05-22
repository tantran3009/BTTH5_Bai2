#pragma once
#include "GiaoDich.h"

class GD_Dat : public GiaoDich {
private:
    char loaiDat;

public:
    void nhap() override;
    void xuat() const override;
    double thanhTien() const override;
    string loaiGiaoDich() const override {
        return "Dat";
    }
};