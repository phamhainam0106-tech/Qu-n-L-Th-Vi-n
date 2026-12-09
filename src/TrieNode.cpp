#include"../include/TrieNode.h"
#include"../include/AVLNode.h"

TrieNodeptr createTrie()
{
	return new TrieNode();
}
void themTrieNode(TrieNodeptr root, string tensach)
{
	TrieNodeptr p = root;
	for (unsigned char c : tensach)
	{
		if (p->children.find(c) == p->children.end())
			p->children[c] = new TrieNode;
		p = p->children[c];
	}
	p->isEndOfWord = true;
	p->word = tensach;
}
TrieNodeptr tienTo(TrieNodeptr root, string tensach)
{
	TrieNodeptr p = root;
	for (unsigned char c : tensach)
	{
		if (p->children.find(c) == p->children.end())
			return NULL;
		p = p->children[c];
	}
	return p;
}
void timKetQua(TrieNodeptr node, vector<string>& tensach)
{
	if (node->isEndOfWord)
		tensach.push_back(node->word);
	for (auto& child : node->children)
	{
		timKetQua(child.second, tensach);
	}
}
vector<string> dsGoiY(TrieNodeptr root, string tensach)
{
	vector<string>dsketqua;
	TrieNodeptr node = tienTo(root, tensach);
	if (node == NULL)
	{
		return dsketqua;
	}
	timKetQua(node, dsketqua);
	return dsketqua;
}
bool xoaTenSach(TrieNodeptr root, string tensach)
{
	if (tensach.empty())
	{
		if (!root->isEndOfWord)
			return false;
		root->isEndOfWord = false;
		root->word = "";
		return root->children.empty();
	}
	unsigned char c = tensach[0];

	if (!root->children.count(c))
		return false;

	TrieNode* child = root->children[c];

	bool canDelete = xoaTenSach(child, tensach.substr(1));
	if (canDelete)
	{
		delete child;
		root->children.erase(c);
	}

	return !root->isEndOfWord && root->children.empty();
}
bool capNhatTenSach(TrieNodeptr root, string tencu, string tenmoi)
{
	if (!tienTo(root, tencu))
		return false;

	xoaTenSach(root, tencu);
	themTrieNode(root, tenmoi);
	return true;
}
void xoa(TrieNodeptr root);
void taoTrieTuAVL(AVLNodeptr root, TrieNodeptr trieRoot)
{
	if (root == NULL)
		return;

	taoTrieTuAVL(root->left, trieRoot);

	themTrieNode(trieRoot, root->data.tenSach);

	taoTrieTuAVL(root->right, trieRoot);
}