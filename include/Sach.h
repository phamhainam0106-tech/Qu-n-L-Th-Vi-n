#pragma once
#include<iostream>
#include<string>
#include"../include/TrieNode.h"
using namespace std;

struct AVLNode;
typedef AVLNode* AVLNodeptr;

struct Sach {
	string ISBN;
	string tenSach;
	string tacGia;
	string theLoai;
	int namxuatBan=0;
	int soLuongCon=0;
	int soLuong=0;

};

void nhapSach(Sach& s);
bool themSach(AVLNodeptr& root,Sach& s);
bool xoaSach(AVLNodeptr& root,TrieNodeptr& trieRoot,Sach s);
bool suaSach(AVLNodeptr& root, Sach s);
AVLNodeptr timSach(AVLNodeptr root, string mas);
void xuatSach(Sach s);
void nhapISBN(Sach& s);
bool ktCon(AVLNodeptr root ,string s);
bool trusoluongcon(AVLNodeptr& root, string s);
bool congsoluongcon(AVLNodeptr& root, string isbn);
