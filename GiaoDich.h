#pragma once
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class GiaoDich {
protected:
    string maGD;
    int ngay, thang, nam;
    double donGia;
    double dienTich;

public:
    virtual ~GiaoDich() {}

    virtual void nhap();
    virtual void xuat() const;
    virtual double thanhTien() const = 0;
    virtual string loaiGiaoDich() const = 0;

    int getThang() const { return thang; }
    int getNam() const { return nam; }
};