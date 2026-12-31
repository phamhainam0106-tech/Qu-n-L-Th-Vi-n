#pragma once
#include "../include/AVLNode.h"
#include "../include/BSTNode.h"
#include "test_hash_trie.h"
#include <algorithm>
#include <chrono>
#include <iostream>
#include <random>
#include <vector>
using namespace std;
using namespace std::chrono;

BSTNodeptr timBST(BSTNodeptr root, string ma);
int caoBST(BSTNodeptr root);
double thoiGian(steady_clock::time_point batDau);
void test(vector<Sach> ds);