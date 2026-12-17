#include "../include/DynamicArray.h"
#include <iostream>
using namespace std;

DynamicArray::DynamicArray()
{
    size = 0;
    capacity = 2;
    data = new PhieuMuon[capacity];
}

void DynamicArray::moRong()
{
    capacity *= 2;

    PhieuMuon* temp = new PhieuMuon[capacity];

    for (int i = 0; i < size; i++) {
        temp[i] = data[i];
    }

    delete[] data;
    data = temp;
}

void DynamicArray::themGiaoDich(PhieuMuon pm)
{
    if (size == capacity) {
        moRong();
    }

    data[size] = pm;
    size++;
}

void DynamicArray::hienThiGiaoDich()
{
    if (size == 0)
    {
        cout << "Chua co giao dich nao!\n";
        return;
    }

    for (int i = 0; i < size; i++) {
        cout << "\nMa phieu: " << data[i].maPhieu;
        cout << "\nCMND: " << data[i].cmnd;

        cout << "\nISBN: ";
        for (size_t k = 0; k < data[i].dsisbn.size(); k++)
        {
            cout << data[i].dsisbn[k];
            if (k + 1 < data[i].dsisbn.size())
                cout << ", ";
        }

        cout << "\nTrang thai: "
            << (data[i].daTra ? "Da Tra Sach" : "Chua Tra Sach");
        cout << "\nTien Phat: " << data[i].tienPhat;
        cout << "\n----------------------\n";
    }
}

int DynamicArray::getSize()
{
    return size;
}

PhieuMuon& DynamicArray::getGiaoDich(int index)
{
    return data[index];
}

// THEM MOI: tim giao dich theo ma phieu, tra ve con tro de sua truc tiep
PhieuMuon* DynamicArray::timGiaoDich(const string& maPhieu)
{
    for (int i = 0; i < size; i++) {
        if (data[i].maPhieu == maPhieu)
            return &data[i];
    }
    return nullptr;
}

DynamicArray::~DynamicArray()
{
    delete[] data;
}