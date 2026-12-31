#include "test_hash_trie.h"
#include <chrono>
#include <iostream>
#include <random>
#include <vector>
using namespace std;
using namespace std::chrono;

// Tim tuan tu theo CMND
bool timTuanTu(const vector<DocGia>& ds, const string& cmnd)
{
    for (int i = 0; i < ds.size(); i++)
        if (ds[i].CMND == cmnd) return true;
    return false;
}

// Tim thuong: so tien to voi tung ten sach
vector<string> timThuong(const vector<string>& ds, const string& tienTu)
{
    vector<string> ketQua;
    for (int i = 0; i < ds.size(); i++)
        if (ds[i].compare(0, tienTu.length(), tienTu) == 0)
            ketQua.push_back(ds[i]);
    return ketQua;
}

void testHash(int n)
{
    vector<DocGia> ds(n);
    HashNodeptr bang[SIZE];
    init(bang);
    for (int i = 0; i < n; i++)
    {
        ds[i].CMND = to_string(100000000 + i);
        themHNode(bang, ds[i]);
    }

    const int LAN = 10;
    int thayH = 0, thayT = 0;

    auto t1 = steady_clock::now();
    for (int lan = 0; lan < LAN; lan++)
        for (int i = 0; i < n; i++)
            if (timHNode(bang, ds[i].CMND) != NULL) thayH++;
    auto t2 = steady_clock::now();
    for (int lan = 0; lan < LAN; lan++)
        for (int i = 0; i < n; i++)
            if (timTuanTu(ds, ds[i].CMND)) thayT++;
    auto t3 = steady_clock::now();

    cout << "n = " << n
         << ": Hash = " << duration<double, micro>(t2 - t1).count() / LAN
         << " us, Tuan tu = " << duration<double, micro>(t3 - t2).count() / LAN
         << " us (tim thay " << thayH / LAN << " / " << thayT / LAN << ")\n";
}

void testTrie(int n)
{
    mt19937 rd(42);
    vector<string> ds(n);
    TrieNodeptr trie = createTrie();
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 8; j++)          // ten ngau nhien 8 chu cai
            ds[i] += char('a' + rd() % 26);
        themTrieNode(trie, ds[i]);
    }

    const int SO_LAN_TIM = 100;
    int kqTrie = 0, kqThuong = 0;

    auto t1 = steady_clock::now();
    for (int i = 0; i < SO_LAN_TIM; i++)
        kqTrie += dsGoiY(trie, ds[i].substr(0, 3)).size();
    auto t2 = steady_clock::now();
    for (int i = 0; i < SO_LAN_TIM; i++)
        kqThuong += timThuong(ds, ds[i].substr(0, 3)).size();
    auto t3 = steady_clock::now();

    cout << "n = " << n
         << ": Trie = " << duration<double, micro>(t2 - t1).count()
         << " us, Tim thuong = " << duration<double, micro>(t3 - t2).count()
         << " us (ket qua " << kqTrie << " / " << kqThuong << ")\n";
}
