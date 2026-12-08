#pragma once
#include <iostream>
#include <string>
#include "AVLNode.h"

using namespace std;

const int MAX_sach = 100;

struct Graph {
	Sach dsSach[MAX_sach];
	int dsKe[MAX_sach][MAX_sach];
	int soKe[MAX_sach];
	int SoLuong;
};

void initGraph(Graph& g);
void layDsSach(AVLNodeptr root, Graph& g);
void taoGraph(AVLNodeptr root, Graph& g);
int timSach(Graph& g, const string& ISBN);
void BFS(Graph& g, const string& ISBN);
void DFS_dequy(Graph& g, int u, bool daCheck[]);
void DFS(Graph& g, const string& ISBN);
void GoiYSach(Graph& g);
