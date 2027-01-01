#include "AVLNode.h"
#include "HashTable.h"
#include "Linklist.h"
#include "DynamicArray.h"
#include <string>
using namespace std;


bool ghiFileSach(string tenFile, AVLNodeptr root);
bool docFileSach(string tenFile, AVLNodeptr& root);

bool ghiFileDocGia(string tenFile, HashNodeptr hashTable[SIZE]);
bool docFileDocGia(string tenFile, HashNodeptr hashTable[SIZE]);

bool ghiFilePhieuMuon(string tenFile, LinkNodeptr root);
bool docFilePhieuMuon(string tenFile, LinkNodeptr& root);

bool ghiFileGiaoDich(string tenFile, DynamicArray& ds);
bool docFileGiaoDich(string tenFile, DynamicArray& ds);

int laySoPhieuLonNhat(DynamicArray& ds);