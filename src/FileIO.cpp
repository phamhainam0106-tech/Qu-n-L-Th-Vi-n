
#include "../include/FileIO.h"
#include <iostream>
#include <fstream>
#include <cstdint>
#include <cstdlib>
#include <vector>
using namespace std;

void ghiChuoi(ofstream& file, string s)
{
    uint32_t n = (uint32_t)s.size();
    file.write((char*)&n, sizeof(n));

    if (n > 0)
        file.write(s.data(), n);
}

bool docChuoi(ifstream& file, string& s)
{
    uint32_t n;

    if (!file.read((char*)&n, sizeof(n)))
        return false;

    if (n > 1000000)
        return false;

    s.resize(n);

    if (n > 0 && !file.read(&s[0], n))
        return false;

    return true;
}

template <typename dulieu>
void ghiSo(ofstream& file, dulieu x)
{
    file.write((char*)&x, sizeof(dulieu));
}

template <typename dulieu>
bool docSo(ifstream& file, dulieu& x)
{
    return (bool)file.read((char*)&x, sizeof(dulieu));
}

void ghiMotSach(ofstream& file, Sach s)
{
    ghiChuoi(file, s.ISBN);
    ghiChuoi(file, s.tenSach);
    ghiChuoi(file, s.tacGia);
    ghiChuoi(file, s.theLoai);

    ghiSo(file, s.namxuatBan);
    ghiSo(file, s.soLuongCon);
    ghiSo(file, s.soLuong);
}

bool docMotSach(ifstream& file, Sach& s)
{
    if (!docChuoi(file, s.ISBN)) return false;
    if (!docChuoi(file, s.tenSach)) return false;
    if (!docChuoi(file, s.tacGia)) return false;
    if (!docChuoi(file, s.theLoai)) return false;

    if (!docSo(file, s.namxuatBan)) return false;
    if (!docSo(file, s.soLuongCon)) return false;
    if (!docSo(file, s.soLuong)) return false;

    return true;
}

int demSach(AVLNodeptr root)
{
    if (root == NULL)
        return 0;

    return 1 + demSach(root->left) + demSach(root->right);
}

void ghiDsSach(ofstream& file, AVLNodeptr root)
{
    if (root == NULL)
        return;

    ghiDsSach(file, root->left);
    ghiMotSach(file, root->data);
    ghiDsSach(file, root->right);
}

bool ghiFileSach(string tenFile, AVLNodeptr root)
{
    ofstream file(tenFile, ios::binary);

    if (!file.is_open())
        return false;

    int n = demSach(root);
    ghiSo(file, n);

    ghiDsSach(file, root);

    file.close();
    return file.good();
}

bool docFileSach(string tenFile, AVLNodeptr& root)
{
    ifstream file(tenFile, ios::binary);
    int n;

    if (!docSo(file, n) || n < 0 || n > 100000)
    {
        file.close();
        return false;
    }

    for (int i = 0; i < n; i++)
    {
        Sach s;

        if (!docMotSach(file, s))
        {
            file.close();
            return false;
        }

        root = themAVLNode(root, s);
    }

    file.close();
    return true;
}

void ghiMotDocGia(ofstream& file, DocGia dg)
{
    ghiChuoi(file, dg.CMND);
    ghiChuoi(file, dg.hoTen);
    ghiChuoi(file, dg.email);
    ghiChuoi(file, dg.soDienThoai);

    ghiSo(file, dg.dangMuon);
    ghiSo(file, dg.tongLuotMuon);
}

bool docMotDocGia(ifstream& file, DocGia& dg)
{
    if (!docChuoi(file, dg.CMND)) return false;
    if (!docChuoi(file, dg.hoTen)) return false;
    if (!docChuoi(file, dg.email)) return false;
    if (!docChuoi(file, dg.soDienThoai)) return false;

    if (!docSo(file, dg.dangMuon)) return false;
    if (!docSo(file, dg.tongLuotMuon)) return false;

    return true;
}

int demDocGia(HashNodeptr hashTable[SIZE])
{
    int dem = 0;

    for (int i = 0; i < SIZE; i++)
    {
        HashNodeptr p = hashTable[i];

        while (p != NULL)
        {
            dem++;
            p = p->next;
        }
    }

    return dem;
}

bool ghiFileDocGia(string tenFile, HashNodeptr hashTable[SIZE])
{
    ofstream file(tenFile, ios::binary);

    if (!file.is_open())
        return false;

    int n = demDocGia(hashTable);
    ghiSo(file, n);

    for (int i = 0; i < SIZE; i++)
    {
        HashNodeptr p = hashTable[i];

        while (p != NULL)
        {
            ghiMotDocGia(file, p->data);
            p = p->next;
        }
    }

    file.close();
    return file.good();
}

bool docFileDocGia(string tenFile, HashNodeptr hashTable[SIZE])
{
    ifstream file(tenFile, ios::binary);

    if (!file.is_open())
        return false;

    int n;

    if (!docSo(file, n) || n < 0 || n > 100000)
    {
        file.close();
        return false;
    }

    for (int i = 0; i < n; i++)
    {
        DocGia dg;

        if (!docMotDocGia(file, dg))
        {
            file.close();
            return false;
        }

        themHNode(hashTable, dg);
    }

    file.close();
    return true;
}

// ===== PHIEU MUON & GIAO DICH =====

void ghiMotPhieu(ofstream& file, const PhieuMuon& pm)
{
    ghiChuoi(file, pm.maPhieu);
    ghiChuoi(file, pm.cmnd);

    ghiSo(file, (uint32_t)pm.dsisbn.size());
    for (const string& isbn : pm.dsisbn)
        ghiChuoi(file, isbn);

    ghiSo(file, (int64_t)pm.ngayMuon);
    ghiSo(file, (int64_t)pm.ngayHenTra);
    ghiSo(file, (int64_t)pm.ngayTra);
    ghiSo(file, pm.daTra);
    ghiSo(file, pm.tienPhat);
}

bool docMotPhieu(ifstream& file, PhieuMuon& pm)
{
    if (!docChuoi(file, pm.maPhieu)) return false;
    if (!docChuoi(file, pm.cmnd)) return false;

    uint32_t soSach;
    if (!docSo(file, soSach) || soSach > 1000) return false;

    pm.dsisbn.resize(soSach);
    for (string& isbn : pm.dsisbn)
        if (!docChuoi(file, isbn)) return false;

    int64_t muon, henTra, tra;
    if (!docSo(file, muon)) return false;
    if (!docSo(file, henTra)) return false;
    if (!docSo(file, tra)) return false;
    pm.ngayMuon = (time_t)muon;
    pm.ngayHenTra = (time_t)henTra;
    pm.ngayTra = (time_t)tra;

    if (!docSo(file, pm.daTra)) return false;
    if (!docSo(file, pm.tienPhat)) return false;

    return true;
}

// Doc ca file vao vector, chi tra ve true khi doc du
bool docDsPhieu(const string& tenFile, vector<PhieuMuon>& ds)
{
    ifstream file(tenFile, ios::binary);
    if (!file.is_open())
        return false;

    int n;
    if (!docSo(file, n) || n < 0 || n > 100000)
        return false;

    for (int i = 0; i < n; i++)
    {
        PhieuMuon pm;
        if (!docMotPhieu(file, pm))
            return false;
        ds.push_back(pm);
    }
    return true;
}

bool ghiFilePhieuMuon(string tenFile, LinkNodeptr root)
{
    ofstream file(tenFile, ios::binary);
    if (!file.is_open())
        return false;

    int n = 0;
    for (LinkNodeptr p = root; p != NULL; p = p->next)
        n++;
    ghiSo(file, n);

    for (LinkNodeptr p = root; p != NULL; p = p->next)
        ghiMotPhieu(file, p->data);

    file.close();
    return file.good();
}

bool docFilePhieuMuon(string tenFile, LinkNodeptr& root)
{
    vector<PhieuMuon> ds;
    if (!docDsPhieu(tenFile, ds))
        return false;

    for (int i = (int)ds.size() - 1; i >= 0; i--)
        themLinkNode(root, ds[i]);

    return true;
}

bool ghiFileGiaoDich(string tenFile, DynamicArray& ds)
{
    ofstream file(tenFile, ios::binary);
    if (!file.is_open())
        return false;

    int n = ds.getSize();
    ghiSo(file, n);

    for (int i = 0; i < n; i++)
        ghiMotPhieu(file, ds.getGiaoDich(i));

    file.close();
    return file.good();
}

bool docFileGiaoDich(string tenFile, DynamicArray& ds)
{
    vector<PhieuMuon> tam;
    if (!docDsPhieu(tenFile, tam))
        return false;

    for (const PhieuMuon& pm : tam)
        ds.themGiaoDich(pm);

    return true;
}

// Lich su giu ca phieu da xoa, nen ma moi se khong bi trung
int laySoPhieuLonNhat(DynamicArray& ds)
{
    int lonNhat = 0;
    for (int i = 0; i < ds.getSize(); i++)
    {
        const string& ma = ds.getGiaoDich(i).maPhieu;
        if (ma.size() > 2)
        {
            int so = atoi(ma.c_str() + 2);
            if (so > lonNhat)
                lonNhat = so;
        }
    }
    return lonNhat;
}
