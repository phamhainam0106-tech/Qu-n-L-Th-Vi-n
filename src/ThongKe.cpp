#include "../include/ThongKe.h"
#include <iostream>
using namespace std;

void top10Sach(DynamicArray& dsGiaoDich)
{
    string ISBN[100];
    int soLuot[100];
    int n = 0;

    for (int i = 0; i < dsGiaoDich.getSize(); i++)
    {
        PhieuMuon pm = dsGiaoDich.getGiaoDich(i);

        for (int j = 0; j < pm.dsisbn.size(); j++)
        {
            string ma = pm.dsisbn[j];
            int vt = -1;

            for (int k = 0; k < n; k++)
            {
                if (ISBN[k] == ma)
                {
                    vt = k;
                    break;
                }
            }

            if (vt == -1)
            {
                ISBN[n] = ma;
                soLuot[n] = 1;
                n++;
            }
            else
            {
                soLuot[vt]++;
            }
        }
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (soLuot[i] < soLuot[j])
            {
                int temp = soLuot[i];
                soLuot[i] = soLuot[j];
                soLuot[j] = temp;

                string tam = ISBN[i];
                ISBN[i] = ISBN[j];
                ISBN[j] = tam;
            }
        }
    }

    cout << "\n===== TOP 10 SACH DUOC MUON NHIEU NHAT =====\n";

    int dem = n;
    if (dem > 10)
        dem = 10;

    for (int i = 0; i < dem; i++)
    {
        cout << i + 1 << ". ISBN: " << ISBN[i];
        cout << " - So luot muon: " << soLuot[i] << endl;
    }

    if (n == 0)
        cout << "Chua co du lieu muon sach!\n";
}
void top10DocGia(HashNodeptr hashTable[SIZE])
{
    DocGia ds[100];
    int n = 0;

    for (int i = 0; i < SIZE; i++)
    {
        HashNodeptr p = hashTable[i];

        while (p != NULL)
        {
            ds[n] = p->data;
            n++;

            p = p->next;
        }
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (ds[i].tongLuotMuon < ds[j].tongLuotMuon)
            {
                DocGia tam = ds[i];
                ds[i] = ds[j];
                ds[j] = tam;
            }
        }
    }

    cout << "\n===== TOP 10 DOC GIA MUON SACH NHIEU NHAT =====\n";

    int dem = n;
    if (dem > 10)
        dem = 10;

    for (int i = 0; i < dem; i++)
    {
        cout << i + 1 << ". Ho ten: " << ds[i].hoTen;
        cout << " | CMND: " << ds[i].CMND;
        cout << " | So luot muon: " << ds[i].tongLuotMuon << endl;
    }

    if (n == 0)
        cout << "Chua co doc gia!\n";
}