#pragma once
#include "GiaoDich.h"

class GD_ChungCu : public GiaoDich {
private:
    string maCan;
    int tang;

public:
    void nhap() override;
    void xuat() const override;
    double thanhTien() const override;
    string loaiGiaoDich() const override {
        return "Chung Cu";
    }
};