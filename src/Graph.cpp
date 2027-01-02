#include "../include/Graph.h"
#include <iostream>
using namespace std;


void initGraph(Graph& g) {
	g.SoLuong = 0;
	for (int i = 0;i < MAX_sach;i++) {
		g.soKe[i] = 0;
	}
}
void layDsSach(AVLNodeptr root, Graph& g) {
	if (root == NULL)
		return;
	layDsSach(root->left, g);

	if (g.SoLuong < MAX_sach) 
	{

		g.dsSach[g.SoLuong] = root->data;
		g.SoLuong++;
	}

	layDsSach(root->right, g);
}
void taoGraph(AVLNodeptr root, Graph& g) {
	initGraph(g);
	layDsSach(root, g);

	for (int i = 0;i < g.SoLuong;i++) {
		for (int j = 0;j < g.SoLuong;j++) {

			if (i!=j && g.dsSach[i].theLoai == g.dsSach[j].theLoai) {
				g.dsKe[i][g.soKe[i]] = j;
				g.soKe[i]++;
			}
		}
	}
}
int timSach(Graph& g, const string& ISBN) {
	for (int i = 0;i < g.SoLuong;i++) {
		if (g.dsSach[i].ISBN == ISBN) {
			return i;
		}
	}	return -1;
}
void BFS(Graph& g, const string& ISBN) {
	int batdau = timSach(g, ISBN);
	if (batdau == -1) {
		cout << "Khong Tim Thay Sach!" << endl;
		return;
	}
	bool daCheck[MAX_sach] = { false };
	int HangDoi[MAX_sach];

	int dau = 0;
	int cuoi = 0;

	HangDoi[cuoi++] = batdau;
	daCheck[batdau] = true;

	cout << "\nGoi y sach (BFS): " << endl;
	while (dau < cuoi) {
		int u = HangDoi[dau++];
		if (u != batdau) {
			cout << g.dsSach[u].tenSach << endl;
		}
		for (int i = 0;i < g.soKe[u];i++) {
			int v = g.dsKe[u][i];
			if (daCheck[v] == false ) {
				HangDoi[cuoi++] = v;
				daCheck[v] = true;
			}
		}
	}
	cout << endl;
}
void DFS_dequy(Graph& g, int u, bool daCheck[]) {
	daCheck[u] = true;
		cout << g.dsSach[u].tenSach << endl;
	for (int i = 0;i < g.soKe[u];i++) {
		int v = g.dsKe[u][i];
		if (daCheck[v] == false ) {
			DFS_dequy(g, v, daCheck);
		}
	}
}
void DFS(Graph& g, const string& ISBN) {
	int batdau = timSach(g, ISBN);
	if (batdau == -1) {
		cout << "Khong Tim Thay Sach!!! " << endl;
		return;
	}
	bool daCheck[MAX_sach] = { false };
	cout << "\nGoi y sach (DFS): " << endl;

	DFS_dequy(g, batdau, daCheck);
	cout << endl;
}

