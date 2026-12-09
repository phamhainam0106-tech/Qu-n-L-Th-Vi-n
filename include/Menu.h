#pragma once
#include "../include/BSTNode.h"
#include"../include/AVLNode.h"
#include"../include/HashTable.h"
#include"../include/Linklist.h"
#include "../include/DynamicArray.h"

#include "../include/TrieNode.h"
#include "../include/Graph.h"

const double PHAT = 5000;

void hienMenuqlySach(AVLNodeptr& root, TrieNodeptr& trieRoot, Graph& g);
void hienMenuqlyDocGia(HashNodeptr hashTable[SIZE]);
void quanLyPhieuMuon(LinkNodeptr& root, HashNodeptr hashTable[SIZE], AVLNodeptr avlroot,int& n, DynamicArray& dsGiaoDich);
void GoiYSach(Graph& g);
void hienMenuThongKe(DynamicArray& dsGiaoDich,HashNodeptr hashTable[SIZE]);