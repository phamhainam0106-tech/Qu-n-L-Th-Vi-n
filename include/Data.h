#pragma once
#include <string>
#include <vector>
#include <ctime>

#include "../include/Sach.h"
#include "../include/DocGia.h"
#include "../include/Linklist.h"
#include "../include/AVLNode.h"
#include "../include/HashTable.h"
using namespace std;

inline void napDuLieuMau(AVLNodeptr& cay, HashNodeptr bang[SIZE], LinkNodeptr& dsPhieu)
{
    struct S { const char* ten; const char* tg; const char* tl; int nam; };
    const S s[50] = {

        {"Toi thay hoa vang tren co xanh","Nguyen Nhat Anh","Van hoc VN",2010},
        {"Mat biec","Nguyen Nhat Anh","Van hoc VN",1990},
        {"Cho toi xin mot ve di tuoi tho","Nguyen Nhat Anh","Van hoc VN",2008},
        {"Kinh van hoa","Nguyen Nhat Anh","Van hoc VN",1995},
        {"De Men phieu luu ky","To Hoai","Van hoc VN",1941},
        {"So do","Vu Trong Phung","Van hoc VN",1936},
        {"Tat den","Ngo Tat To","Van hoc VN",1937},
        {"Chi Pheo","Nam Cao","Van hoc VN",1941},
        {"Dat rung phuong Nam","Doan Gioi","Van hoc VN",1957},
        {"Noi buon chien tranh","Bao Ninh","Van hoc VN",1990},

        {"Nha gia kim","Paulo Coelho","Van hoc nuoc ngoai",1988},
        {"Hoang tu be","Antoine de Saint Exupery","Van hoc nuoc ngoai",1943},
        {"Ong gia va bien ca","Ernest Hemingway","Van hoc nuoc ngoai",1952},
        {"Rung Na Uy","Haruki Murakami","Van hoc nuoc ngoai",1987},
        {"Bo gia","Mario Puzo","Van hoc nuoc ngoai",1969},
        {"Khong gia dinh","Hector Malot","Van hoc nuoc ngoai",1878},
        {"Nhung nguoi khon kho","Victor Hugo","Van hoc nuoc ngoai",1862},
        {"Giet con chim nhai","Harper Lee","Van hoc nuoc ngoai",1960},
        {"Kieu hanh va dinh kien","Jane Austen","Van hoc nuoc ngoai",1813},
        {"Toi ac va hinh phat","Fyodor Dostoevsky","Van hoc nuoc ngoai",1866},

        {"Clean Code","Robert C Martin","CNTT",2008},
        {"The Pragmatic Programmer","Andrew Hunt","CNTT",1999},
        {"Introduction to Algorithms","Thomas H Cormen","CNTT",1990},
        {"Design Patterns","Erich Gamma","CNTT",1994},
        {"The C++ Programming Language","Bjarne Stroustrup","CNTT",1985},
        {"Effective Modern C++","Scott Meyers","CNTT",2014},
        {"Code Complete","Steve McConnell","CNTT",1993},
        {"Refactoring","Martin Fowler","CNTT",1999},
        {"C++ Primer","Stanley Lippman","CNTT",1989},
        {"Computer Networking","James Kurose","CNTT",2000},

        {"Luoc su thoi gian","Stephen Hawking","Khoa hoc",1988},
        {"Vu tru","Carl Sagan","Khoa hoc",1980},
        {"Nguon goc cac loai","Charles Darwin","Khoa hoc",1859},
        {"Gen vi ky","Richard Dawkins","Khoa hoc",1976},
        {"Sapiens luoc su loai nguoi","Yuval Noah Harari","Khoa hoc",2011},
        {"Homo Deus","Yuval Noah Harari","Khoa hoc",2015},
        {"Sung vi trung va thep","Jared Diamond","Khoa hoc",1997},
        {"Vu tru trong vo hat de","Stephen Hawking","Khoa hoc",2001},
        {"Mua xuan vang lang","Rachel Carson","Khoa hoc",1962},
        {"Ban thiet ke vi dai","Stephen Hawking","Khoa hoc",2010},

        {"Dac nhan tam","Dale Carnegie","Ky nang",1936},
        {"Quang ganh lo di va vui song","Dale Carnegie","Ky nang",1948},
        {"7 thoi quen hieu qua","Stephen Covey","Ky nang",1989},
        {"Tu duy nhanh va cham","Daniel Kahneman","Ky nang",2011},
        {"Suc manh cua thoi quen","Charles Duhigg","Ky nang",2012},
        {"Atomic Habits","James Clear","Ky nang",2018},
        {"Deep Work","Cal Newport","Ky nang",2016},
        {"Nghi giau va lam giau","Napoleon Hill","Ky nang",1937},
        {"Di tim le song","Viktor Frankl","Ky nang",1946},
        {"Khoi dau voi cau hoi tai sao","Simon Sinek","Ky nang",2009}
    };
    const char* ten[20] = {
        "Nguyen Van An","Tran Thi Binh","Le Hoang Cuong","Pham Thu Dung","Hoang Minh Duc",
        "Vo Thi Giang","Dang Quoc Huy","Bui Ngoc Han","Do Tuan Kiet","Ngo Thanh Lam",
        "Duong My Linh","Ly Gia Minh","Truong Bao Ngoc","Dinh Cong Phuc","Mai Phuong Quynh",
        "Cao Duc Son","Vu Thi Thao","Phan Anh Tuan","Ta Khanh Vy","Chau Hai Yen"
    };

    Sach sach[50];
    for (int i = 0; i < 50; i++) {
        sach[i].ISBN = to_string(9786040000001LL + i);
        sach[i].tenSach = s[i].ten;
        sach[i].tacGia = s[i].tg;
        sach[i].theLoai = s[i].tl;
        sach[i].namxuatBan = s[i].nam;
        sach[i].soLuong = sach[i].soLuongCon = 5;
    }

    DocGia dg[20];
    for (int i = 0; i < 20; i++) {
        dg[i].CMND = to_string(79205000001LL + i);
        dg[i].CMND.insert(0, "0");
        dg[i].hoTen = ten[i];
        dg[i].email = "docgia" + to_string(i + 1) + "@example.com";
        dg[i].soDienThoai = "09000000" + string(i < 9 ? "0" : "") + to_string(i + 1);
        dg[i].dangMuon = 0;
        dg[i].tongLuotMuon = 0;
    }

    const time_t NGAY = 24 * 60 * 60;
    time_t nay = time(nullptr);
    for (int i = 0; i < 30; i++) {
        PhieuMuon pm;
        string so = to_string(i + 1);
        pm.maPhieu = "MP" + string(5 - so.size(), '0') + so;
        int d = i % 20;
        pm.cmnd = dg[d].CMND;
        pm.daTra = i < 15;
        pm.ngayMuon = nay - (pm.daTra ? 60 - i : 30 - i) * NGAY;
        pm.ngayHenTra = pm.ngayMuon + 14 * NGAY;
        pm.ngayTra = pm.daTra ? pm.ngayMuon + 7 * NGAY : 0;
        pm.tienPhat = 0;

        for (int k = 0; k <= i % 2; k++) {
            int b = (i * 3 + k) % 50;
            pm.dsisbn.push_back(sach[b].ISBN);
            dg[d].tongLuotMuon++;
            if (!pm.daTra) {
                dg[d].dangMuon++;
                sach[b].soLuongCon--;
            }
        }
        themLinkNode(dsPhieu, pm);
    }

    for (int i = 0; i < 50; i++) cay = themAVLNode(cay, sach[i]);
    for (int i = 0; i < 20; i++) themHNode(bang, dg[i]);
}