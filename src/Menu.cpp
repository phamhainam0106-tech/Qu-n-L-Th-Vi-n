
#include"../include/Menu.h"
#include "../include/BSTNode.h"
#include"../include/AVLNode.h"
#include"../include/HashTable.h"
#include"../include/Linklist.h"
#include "../include/DynamicArray.h"
#include "../include/Menu.h"
#include "../include/ThongKe.h"

void hienMenuqlySach(AVLNodeptr& root, TrieNodeptr& trieRoot, Graph& g) {
    vector<string> dsSach;
    Sach s;
    int chon;
    do
    {
        system("cls");

        cout << "========== QUAN LY SACH ==========\n";
        cout << "1. Them sach\n";
        cout << "2. Xoa sach\n";
        cout << "3. Sua sach\n";
        cout << "4. Tim kiem sach\n";
        cout << "5. Duyet thu vien\n";
        cout << "6. In danh muc sach\n";
        cout << "7. Goi y ten sach theo tien to\n";
        cout << "8. Goi y sach cung the loai\n";
        cout << "0. Quay lai menu chinh\n";
        cout << "==================================\n";
        cout << "Vui long chon chuc nang: ";
        cin >> chon;
        cin.ignore();

        switch (chon)
        {
        case 1:
            if (themSach(root, s) == true)
            {
                themTrieNode(trieRoot,s.tenSach);
                cout << "\nthem sach thanh cong\n";
            }
            else cout << "\nma sach da ton tai hoac ng dung da huy them:\n";
            break;

        case 2:
            if (xoaSach(root,trieRoot ,s) == true)
            {

                cout << "\nXoa sach thanh cong:\n";
            }
            else cout << "\nXoa sach khong thanh cong\n";
            break;

        case 3:
            if (suaSach(root, s) == true)
            {
                cout << "\nSua sach thanh cong:\n";
            }
            else cout << "\nSach khong ton tai:";
            break;

        case 4:
            if (timSach(root, s.ISBN) == NULL)
            {
                cout << "\nMa ISBN ko ton tai\n";
            }

            break;

        case 5:
            LNR(root);
            break;
        case 6:
            inDanhMuc(root);
            break;
        case 7:
        {
            cout << "Nhap tien to ten sach muon tim: ";
            getline(cin, s.tenSach);

            dsSach = dsGoiY(trieRoot, s.tenSach);

            if (dsSach.empty())
                cout << "Khong tim thay sach phu hop!\n";
            else
            {
                for (int i = 0; i < dsSach.size(); i++)
                    cout << dsSach[i] << endl;
            }
            break;
        }

        case 8:
            GoiYSach(g);
            break;
        case 0:
            cout << "Dang quay lai menu chinh...\n";
            break;

        default:
            cout << "Lua chon khong hop le!\n";
            break;
        }

        if (chon != 0)
        {
            system("pause");
        }

    } while (chon != 0);
}

void hienMenuqlyDocGia(HashNodeptr hashTable[SIZE])
{
    int chon;
    do
    {
        system("cls");

        cout << "========== QUAN LY DOC GIA ==========\n";
        cout << "1. Them doc gia\n";
        cout << "2. Xoa doc gia\n";
        cout << "3. Sua doc gia\n";
        cout << "4. Tim kiem doc gia\n";
        cout << "5. Duyet toan bo doc gia\n";
        cout << "0. Quay lai menu chinh\n";
        cout << "=====================================\n";
        cout << "Vui long chon chuc nang: ";
        cin >> chon;
        cin.ignore();

        switch (chon)
        {
        case 1:
        {
            DocGia dg;
            if (themDocGia(hashTable, dg))
                cout << "Them doc gia thanh cong!\n";
            system("pause");
            break;
        }
        case 2:
        {
            string cmnd;
            if (xoaDocGia(hashTable, cmnd))
                cout << "Xoa doc gia thanh cong!\n";
            break;
        }
        case 3:
        {
            string cmnd;
            if (suaDocGia(hashTable, cmnd))
                cout << "Sua thong tin doc gia thanh cong!\n";
            break;
        }
        case 4:
        {
            HashNodeptr p = timDocGia(hashTable);
            if (p != NULL)
            {
                cout << "Da tim thay doc gia:\n";
                xuatDocGia(p->data);
            }
            else
                cout << "Khong tim thay doc gia!\n";
            break;
        }
        case 5:
        {
            duyetBangBam(hashTable);
            break;
        }
        case 0:
            cout << "Quay lai menu chinh...\n";
            break;
        default:
            cout << "Lua chon khong hop le! Vui long chon lai.\n";
            break;
        }

        if (chon != 0)
        {
            cout << "\nNhan Enter de tiep tuc...";
            cin.get();
        }

    } while (chon != 0);
}


void quanLyPhieuMuon(LinkNodeptr& root, HashNodeptr hashTable[SIZE], AVLNodeptr avlroot, int& n, DynamicArray& dsGiaoDich)
{
    int chon;
    PhieuMuon pm;
    vector<string> dsisbn;
    string isbn;
    string cmnd;
    string maPhieu;
    do
    {
        system("cls");

        cout << "========== QUAN LY PHIEU MUON ==========\n";
        cout << "1. Muon sach\n";
        cout << "2. Xoa phieu muon\n";
        cout << "3. Tim kiem phieu muon\n";
        cout << "4. Xuat danh sach phieu muon\n";
        cout << "5. Xem lich su giao dich\n";
        cout << "6. Tra Sach\n";
        cout << "0. Quay lai menu chinh\n";
        cout << "========================================\n";
        cout << "Vui long chon chuc nang: ";
        cin >> chon;
        cin.ignore();

        switch (chon)
        {
        case 1:
        {
            dsisbn.clear();
            HashNodeptr dg = NULL;

            while (true)
            {
                NhapCCCD(cmnd);
                if (cmnd == "0") break;

                dg = timHNode(hashTable, cmnd);
                if (dg == NULL)
                {
                    cout << "\nDoc gia chua dang ki\n";
                    continue;
                }
                break;
            }
            if (cmnd == "0" || dg == NULL)
                break;

            if (!ktluotmuon(hashTable, cmnd))
            {
                cout << "\nDoc gia da dat gioi han muon sach, can tra sach de muon tiep\n";
                system("pause");
                break;
            }

            while (true)
            {
                cout << "\nNhap isbn (nhap 0 de thoat): ";
                cin >> isbn;
                cin.ignore();

                if (isbn == "0")
                    break;

                if (!ktluotmuon(hashTable, cmnd))
                {
                    cout << "\nDa het luot muon sach";
                    break;
                }

                AVLNodeptr avl = timAVLNode(avlroot, isbn);
                if (avl == NULL)
                {
                    cout << "\nSach khong ton tai";
                    continue;
                }
                if (avl->data.soLuongCon <= 0)
                {
                    cout << "\nSach da het";
                    continue;
                }
                if (find(dsisbn.begin(), dsisbn.end(), isbn) != dsisbn.end())
                {
                    cout << "\nBan da chon sach nay roi";
                    continue;
                }

                avl->data.soLuongCon--;
                dg->data.dangMuon++;
                dg->data.tongLuotMuon++;
                dsisbn.push_back(isbn);
            }

            if (dsisbn.empty())
            {
                cout << "\nChua chon sach nao, khong tao phieu\n";
                system("pause");
                break;
            }

            Nhapphieumuon(pm, dsisbn, cmnd, n);
            if (themPhieuMuon(root, pm))
            {
                dsGiaoDich.themGiaoDich(pm);
            }
            else
            {

                for (const string& i : dsisbn)
                {
                    AVLNodeptr avl = timAVLNode(avlroot, i);
                    if (avl != NULL)
                        avl->data.soLuongCon++;
                    dg->data.dangMuon--;
                    dg->data.tongLuotMuon--;
                }
            }
            system("pause");
            break;
        }
        case 2:
            cout << "\nNhap ma phieu muon ";
            cin >> pm.maPhieu;

            xoaPhieumuon(root, pm.maPhieu);
            system("pause");

            break;
        case 3:
            cout << "\nNhap ma phieu muon muon tim ";
            cin >> pm.maPhieu;

            if (timPhieuMuon(root, pm.maPhieu) != NULL)
            {
                cout << "\nTim thay phieu muon ";
                xuatphieumuon(timPhieuMuon(root, pm.maPhieu)->data);
                system("pause");
            }
            else
            {
                cout << "\nKhong tim thay phieu muon ";
            }
            break;
        case 4:
        {
            xuatdspm(root);
            system("pause");
        }
        break;
        case 5:
            dsGiaoDich.hienThiGiaoDich();
            system("pause");
            break;
        case 6:
        {
            cout << "Nhap ma phieu muon: ";
            cin >> maPhieu;

            LinkNodeptr node = timPhieuMuon(root, maPhieu);
            if (node == nullptr) {
                cout << "Khong tim thay phieu muon.\n";
                system("pause");
                break;
            }

            PhieuMuon& pm = node->data;
            if (pm.daTra) {
                cout << "Phieu nay da duoc tra roi.\n";
                system("pause");
                break;
            }

            HashNodeptr dg = timHNode(hashTable, pm.cmnd);
            if (dg == nullptr) {
                cout << "Khong tim thay doc gia.\n";
                system("pause");
                break;
            }

            int soCuon = (int)pm.dsisbn.size();
            if (dg->data.dangMuon < soCuon) {
                cout << "Du lieu doc gia bi loi.\n";
                system("pause");
                break;
            }

            bool hopLe = true;
            for (const string& isbn : pm.dsisbn) {
                AVLNodeptr s = timAVLNode(avlroot, isbn);
                if (s == nullptr || s->data.soLuongCon >= s->data.soLuong) {
                    hopLe = false;
                    break;
                }
            }
            if (!hopLe) {
                cout << "Du lieu sach bi loi.\n";
                system("pause");
                break;
            }

            
            for (const string& isbn : pm.dsisbn) {
                congsoluongcon(avlroot, isbn);
            }
            dg->data.dangMuon -= soCuon;
            pm.daTra = true;
            pm.ngayTra = time(nullptr);

            
            if (pm.ngayTra > pm.ngayHenTra) {
                const long long MOT_NGAY = 60LL * 60 * 24;
                int soNgayTre = (int)((pm.ngayTra - pm.ngayHenTra + MOT_NGAY - 1) / MOT_NGAY);
                pm.tienPhat = soNgayTre * PHAT * soCuon;
                cout << "Tra tre " << soNgayTre << " ngay, tien phat: " << pm.tienPhat << " VND\n";
            }
            else {
                pm.tienPhat = 0;
            }

            
            PhieuMuon* gd = dsGiaoDich.timGiaoDich(pm.maPhieu);
            if (gd != nullptr) {
                gd->daTra = pm.daTra;
                gd->ngayTra = pm.ngayTra;
                gd->tienPhat = pm.tienPhat;
            }

            cout << "Tra sach thanh cong!\n";
            system("pause");
            break;
        }
        case 0:
            break;
        default:
            cout << "Lua chon khong hop le!\n";
            system("pause");
            break;
        }
    } while (chon != 0);

}
void GoiYSach(Graph& g)
{
    string ISBN;
    int chon;

    cout << "\n========== GOI Y SACH ==========\n";
    cout << "Nhap ma ISBN cua sach: ";
    cin >> ISBN;

    int viTri = timSach(g, ISBN);

    if (viTri == -1)
    {
        cout << "\nKhong tim thay sach!\n";
        return;
    }

    cout << "\nSach ban da chon: " << g.dsSach[viTri].tenSach;
    cout << "\nThe loai: " << g.dsSach[viTri].theLoai;

    cout << "\n\n1. Goi y bang BFS";
    cout << "\n2. Goi y bang DFS";
    cout << "\nChon cach goi y: ";
    cin >> chon;

    switch (chon)
    {
    case 1:
        BFS(g, ISBN);
        break;

    case 2:
        DFS(g, ISBN);
        break;

    default:
        cout << "\nLua chon khong hop le!\n";
        break;
    }
}
void hienMenuThongKe(DynamicArray& dsGiaoDich,
    HashNodeptr hashTable[SIZE])
{
    int chon;

    do
    {
        system("cls");

        cout << "\n===== THONG KE THU VIEN =====\n";
        cout << "1. Top 10 sach\n";
        cout << "2. Top 10 doc gia\n";
        cout << "0. Quay lai\n";
        cout << "Chon: ";
        cin >> chon;

        switch (chon)
        {
        case 1:
            top10Sach(dsGiaoDich);
            system("pause");
            break;

        case 2:
            top10DocGia(hashTable);
            system("pause");
            break;

        case 0:
            break;
        }
    } while (chon != 0);
}