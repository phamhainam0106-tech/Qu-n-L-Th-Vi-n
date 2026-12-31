#include"../include/AVLNode.h"


void nhapSach(Sach& s)
{
	
	cout << "\nNhap ten Sach: ";
	getline(cin, s.tenSach);
	cout << "\nNhap tac gia: ";
	getline(cin, s.tacGia);
	cout << "\nNhap the loai: ";
	getline(cin, s.theLoai);
	cout << "\nNhap nam xuat ban: ";
	cin >> s.namxuatBan;
	cout << "\nNhap so luong: ";
	cin >> s.soLuong;
	cin.ignore();
	s.soLuongCon = s.soLuong;
}

void nhapISBN(AVLNodeptr root, Sach& s)
{
	string isbn;
	while (true)
	{
		cout << "\nNhap ma ISBN(Nhap 0 de thoat): ";
		getline(cin, isbn);

		if (isbn == "0")
		{
			s.ISBN = "";
			return;
		}
		bool hopLe = false;
		for (int i = 0; i < isbn.length(); i++)
		{
			if (isbn[i] != ' ')
			{
				hopLe = true;
				break;
			}
		}

		if (hopLe == false)
		{
			cout << "ISBN khong duoc de trong hoac chi chua dau cach, hay nhap lai!";
		}
		else if (timAVLNode(root, isbn) != NULL)
		{
			cout << "ISBN da ton tai, hay nhap lai!";
		}
		else
		{
			s.ISBN = isbn;
			break;
		}
	}
}
bool themSach(AVLNodeptr& root, Sach& s)
{
	nhapISBN(root,s);
	if (s.ISBN.empty()) 
		return false;

	nhapSach(s);
	if (timAVLNode(root, s.ISBN) == NULL)
	{
		root=themAVLNode(root, s);
		return true;
	}     
	return false;
}
bool xoaSach(AVLNodeptr& root,TrieNodeptr& trieRoot,Sach s)
{
	cout << "\nNhap ma sach muon xoa: ";
	cin >> s.ISBN;
	cin.ignore();
	AVLNodeptr sach = timAVLNode(root, s.ISBN);
	if (sach != NULL)
	{
		if(sach->data.soLuong == sach->data.soLuongCon)
		{
			xoaTenSach(trieRoot, timAVLNode(root, s.ISBN)->data.tenSach);
			root = xoaAVLNode(root, s.ISBN);
			return true;
		}
		else {
			cout << "\nSach van con nguoi dang muon";
		}
	}
	else {
		cout << "\nSach khong ton tai";
	}

	return false;
}
bool suaSach(AVLNodeptr& root, Sach s)
{
	cout << "\nNhap ma sach muon sua: ";
	cin >> s.ISBN;
	cin.ignore();
	AVLNodeptr p = timAVLNode(root, s.ISBN);
	if (p != NULL)
	{
		
		nhapSach(p->data);
		return true;
	}
	return false;
}

AVLNodeptr timSach(AVLNodeptr root, string mas)
{

	cout << "\nNhap ma sach muon tim: ";
	cin >> mas;
	cin.ignore();
	if (timAVLNode(root, mas) != NULL)
	{
		xuatSach(timAVLNode(root, mas)->data);
		return timAVLNode(root, mas);
	}
	return NULL;
}
void xuatSach(Sach s)
{
	cout << "\nMa ISBN: " << s.ISBN;
	cout << "\nTen sach: " << s.tenSach;
	cout << "\nTac gia: " << s.tacGia;
	cout << "\nThe loai: " << s.theLoai;
	cout << "\nNam Xuat ban: " << s.namxuatBan;
	cout << "\nso luong: "<<s.soLuong;
	cout << "\nSo luong con lai: " << s.soLuongCon;
}


bool ktCon(AVLNodeptr root, string s)
{
	AVLNodeptr p = timAVLNode(root, s);
	if (p->data.soLuongCon > 0 && p!=NULL)
		return true;
	else
		return false;
}
bool trusoluongcon(AVLNodeptr& root, string s)
{
	if (ktCon(root, s))
	{
		AVLNodeptr p = timAVLNode(root, s);
		if (p != NULL)
		{
			p->data.soLuongCon - 1;
			return true;
		}
	}
	return false;
}
bool congsoluongcon(AVLNodeptr& root, string isbn) 
{
	AVLNodeptr p = timAVLNode(root, isbn);
	if (p == nullptr) return false;
	if (p->data.soLuongCon >= p->data.soLuong) return false;
	p->data.soLuongCon++;
	return true;
}
