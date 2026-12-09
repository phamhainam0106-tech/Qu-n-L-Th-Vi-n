#pragma once
#include<iostream>
#include<string>
#include<vector>
#include <unordered_map>


using namespace std;
struct Sach;
struct AVLNode;
typedef AVLNode* AVLNodeptr;

struct TrieNode {
    unordered_map<unsigned char, TrieNode*> children;
    bool isEndOfWord = false;
    string word;
};

typedef TrieNode* TrieNodeptr;

TrieNodeptr createTrie();
void themTrieNode(TrieNodeptr root, string tensach);
TrieNodeptr tienTo(TrieNodeptr root, string tensach);
void timKetQua(TrieNodeptr node, vector<string>& tensach);
vector<string> dsGoiY(TrieNodeptr root, string tensach);
bool xoaTenSach(TrieNodeptr root, string tensach);
bool capNhatTenSach(TrieNodeptr root, string oldWord, string newWord);
void xoa(TrieNodeptr root);
void taoTrieTuAVL(AVLNodeptr root, TrieNodeptr trieRoot);