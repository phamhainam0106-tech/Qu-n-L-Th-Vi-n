#include "../include/BSTNode.h"
#include"../include/AVLNode.h"
#include"../include/HashTable.h"
#include"../include/Menu.h"
#include "../include/FileIO.h"
#include "../include/Graph.h"
#include "../include/ThongKe.h"
#include "../include/Data.h"


void main()
{
    TrieNodeptr Trieroot = createTrie();
    AVLNodeptr AVLroot = NULL;
    BSTNodeptr BSTroot = NULL;
    LinkNodeptr LinkNoderoot = NULL;
    HashNodeptr hashTable[SIZE] = { NULL };

    

    if (docFileSach("data/Sach.txt", AVLroot))
        cout << "Doc file sach thanh cong!\n";
    else
        cout << "Doc file sach that bai!\n";

    if (docFileDocGia("data/DocGia.txt", hashTable))
        cout << "Doc file doc gia thanh cong!\n";
    else
        cout << "Doc file doc gia that bai!\n";

    if (docFilePhieuMuon("data/PhieuMuon.txt", LinkNoderoot))
        cout << "Doc file phieu muon thanh cong!\n";
    else
        cout << "Doc file phieu muon that bai!\n";

    DynamicArray dsGiaoDich;
    if (docFileGiaoDich("data/GiaoDich.txt", dsGiaoDich))
        cout << "Doc file giao dich thanh cong!\n";
    else
        cout << "Doc file giao dich that bai!\n";

    // Chi nap du lieu mau khi chua co du lieu nao, tranh bi trung
    bool coDocGia = false;
    for (int i = 0; i < SIZE; i++)
        if (hashTable[i] != NULL) coDocGia = true;

    bool dungDuLieuMau = (AVLroot == NULL && LinkNoderoot == NULL && !coDocGia);
    if (dungDuLieuMau) {
        napDuLieuMau(AVLroot, hashTable, LinkNoderoot);
        cout << "Da nap du lieu mau!\n";
    }

    // Phai tao Graph va Trie SAU khi da co sach
    Graph g;
    taoGraph(AVLroot, g);
    taoTrieTuAVL(AVLroot, Trieroot);
    system("pause");

    int pso = laySoPhieuLonNhat(dsGiaoDich);
    if (dungDuLieuMau && pso < 30) pso = 30; // du lieu mau da dung MP00001..MP00030
    int chon;
    do
    {
        system("cls");

        cout << "========== QUAN LY THU VIEN ==========\n";
        cout << "1. Quan ly sach\n";
        cout << "2. Quan ly doc gia\n";
        cout << "3. Quan ly phieu muon\n";
        cout << "4. Thong ke thu vien\n";
        cout << "0. Thoat chuong trinh\n";
        cout << "======================================\n";
        cout << "Vui long chon chuc nang: ";
        cin >> chon;
        cin.ignore();

        switch (chon)
        {
        case 1:
            hienMenuqlySach(AVLroot, Trieroot, g);
            break;
        case 2:
            hienMenuqlyDocGia(hashTable);
            break;
        case 3:
            quanLyPhieuMuon(LinkNoderoot, hashTable, AVLroot, pso, dsGiaoDich);
            break;
        case 4:
            hienMenuThongKe(dsGiaoDich, hashTable);
            break;
        case 0:
            if (!ghiFileSach("data/Sach.txt", AVLroot))
                cout << "Ghi file sach that bai!\n";
            else
                cout << "Ghi file sach OK\n";

            if (!ghiFileDocGia("data/DocGia.txt", hashTable))
                cout << "Ghi file doc gia that bai!\n";
            else
                cout << "Ghi file doc gia OK\n";

            if (!ghiFilePhieuMuon("data/PhieuMuon.txt", LinkNoderoot))
                cout << "Ghi file phieu muon that bai!\n";
            else
                cout << "Ghi file phieu muon OK\n";

            if (!ghiFileGiaoDich("data/GiaoDich.txt", dsGiaoDich))
                cout << "Ghi file giao dich that bai!\n";
            else
                cout << "Ghi file giao dich OK\n";

            cout << "Cam On!\n";
            system("pause");
            break;
        default:
            cout << "Lua chon khong hop le! Vui long chon lai.\n";
            cout << "\nNhan Enter de tiep tuc...";
            cin.get();
            break;
        }

    } while (chon != 0);


}