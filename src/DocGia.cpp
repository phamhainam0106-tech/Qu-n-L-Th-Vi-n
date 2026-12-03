#include"../include/HashTable.h"

void NhapCCCD(string& cccd)
{
    do
    {
        cout << "Nhap CCCD(nhap 0 de thoat): ";
        getline(cin, cccd);
        if (cccd == "0")
            return;
        if (cccd.empty())
        {
            cout << "CCCD khong duoc de trong!\n";
            continue;
        }

        if (cccd.length() != 12)
        {
            cout << "CCCD phai co dung 12 chu so!\n";
            continue;
        }

        bool hopLe = true;

        for (int i = 0; i < cccd.length(); i++)
        {
            if (cccd[i] < '0' || cccd[i] > '9')
            {
                hopLe = false;
                break;
            }
        }

        if (hopLe)
            return;

        cout << "CCCD chi duoc chua chu so!\n";

    } while (true);
}
void NhapDocGia(DocGia& dg)
{
    cout << "Nhap ho ten: ";
    getline(cin, dg.hoTen);

    cout << "Nhap email: ";
    getline(cin, dg.email);

    cout << "Nhap so dien thoai: ";
    getline(cin, dg.soDienThoai);

    dg.dangMuon = 0;
    dg.tongLuotMuon = 0;

}

bool themDocGia(HashNodeptr hastTable[SIZE], DocGia dg)
{
    NhapCCCD(dg.CMND);
    if (dg.CMND == "0")
        return false;

    if (timHNode(hastTable, dg.CMND) != NULL)
    {
        cout << "Doc gia da ton tai ";
        return false;
    }

    NhapDocGia(dg);
    themHNode(hastTable, dg);
    return true;
}

bool xoaDocGia(HashNodeptr hastTable[SIZE], string cmnd)
{
    NhapCCCD(cmnd);
    if (cmnd == "0")
        return false;

    HashNodeptr p = timHNode(hastTable, cmnd);
    if (p == NULL)
    {
        cout << "Khong tim thay doc gia can xoa!\n";
        return false;
    }

    if (ktDangMuon(p->data))   
    {
        cout << "Doc gia con sach dang muon chua tra nen ko the xoa";
        return false;
    }

    xoaHNode(hastTable, cmnd);
    return true;
}

bool suaDocGia(HashNodeptr hashTable[SIZE], string cmnd)
{
    NhapCCCD(cmnd);
    if (cmnd == "0")
        return false;

    HashNodeptr p = timHNode(hashTable, cmnd);
    if (p == NULL)
    {
        cout << "Doc gia chua ton tai ";
        return false;
    }

   
    int dangMuon = p->data.dangMuon;
    int tongLuot = p->data.tongLuotMuon;

    NhapDocGia(p->data);

    p->data.dangMuon = dangMuon;
    p->data.tongLuotMuon = tongLuot;
    return true;
}

HashNodeptr timDocGia(HashNodeptr hastTable[SIZE])
{
    string cmnd;
    NhapCCCD(cmnd);
    if (cmnd == "0")
        return NULL;

    return timHNode(hastTable, cmnd);
}
bool ktDangMuon(DocGia dg)
{
    if (dg.dangMuon == 0)
        return false;
    else return true;
}
void xuatDocGia(DocGia dg)
{
    cout << "\nCMND:          " << dg.CMND;
    cout << "\nHo Ten:        " << dg.hoTen;
    cout << "\nEmail:         " << dg.email;
    cout << "\nSDT:           " << dg.soDienThoai;
    cout << "\nDangMuon:      " << dg.dangMuon;
    cout << "\nTong luot muon:" << dg.tongLuotMuon;
    cin.ignore();
}
bool ktluotmuon(HashNodeptr hashTable[SIZE], string cmnd)
{
    HashNodeptr p = timHNode(hashTable, cmnd);
    if (p != NULL && p->data.dangMuon < 5)
    {
        return true;
    }
    return false;
}