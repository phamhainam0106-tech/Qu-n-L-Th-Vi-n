#pragma once
#include <string>
#include "phieumuon.h"

class DynamicArray {
private:
    PhieuMuon* data;
    int size;
    int capacity;

public:
    DynamicArray();
    void moRong();
    void themGiaoDich(PhieuMuon pm);
    void hienThiGiaoDich();
    int getSize();
    PhieuMuon& getGiaoDich(int index);
    PhieuMuon* timGiaoDich(const std::string& maPhieu);   // THEM MOI

    // Chan sao chep de tranh loi double delete
    DynamicArray(const DynamicArray&) = delete;
    DynamicArray& operator=(const DynamicArray&) = delete;

    ~DynamicArray();
};