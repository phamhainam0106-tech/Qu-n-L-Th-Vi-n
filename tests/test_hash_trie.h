#pragma once
#include "../include/HashTable.h"
#include "../include/TrieNode.h"

void testHash(int n);    // so sanh Hash voi tim tuan tu
void testTrie(int n);    // so sanh Trie voi tim thuong
bool timTuanTu(const vector<DocGia>& ds, const string& cmnd);
vector<string> timThuong(const vector<string>& ds, const string& tienTu);