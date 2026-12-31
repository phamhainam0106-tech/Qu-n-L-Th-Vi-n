#include "BST_AVL test.h"

// Tim trong BST (khi test: tenSach == ISBN)
BSTNodeptr timBST(BSTNodeptr root, string ma)
{
    if (root == NULL || root->data.ISBN == ma) return root;
    if (ma < root->data.ISBN) return timBST(root->left, ma);
    return timBST(root->right, ma);
}

int caoBST(BSTNodeptr root)
{
    if (root == NULL) return 0;
    return 1 + max(caoBST(root->left), caoBST(root->right));
}

// Tinh so micro giay tu luc bat dau den bay gio
double thoiGian(steady_clock::time_point batDau)
{
    return duration<double, micro>(steady_clock::now() - batDau).count();
}

void test(vector<Sach> ds)
{
    const int LAN = 10;
    double themB = 0, timB = 0, themA = 0, timA = 0;
    int caoB = 0, caoA = 0;

    for (int lan = 0; lan < LAN; lan++)
    {
        BSTNodeptr bst = NULL;
        AVLNodeptr avl = NULL;

        auto t = steady_clock::now();
        for (Sach s : ds)
            themBSTNode(bst, s);
        themB += thoiGian(t);

        t = steady_clock::now();
        for (Sach s : ds)
            avl = themAVLNode(avl, s);
        themA += thoiGian(t);

        t = steady_clock::now();
        for (Sach s : ds)
            timBST(bst, s.ISBN);
        timB += thoiGian(t);

        t = steady_clock::now();
        for (Sach s : ds)
            timAVLNode(avl, s.ISBN);
        timA += thoiGian(t);

        caoB = caoBST(bst);
        caoA = height(avl);
    }

    cout << "BST: cao = " << caoB << ", them = " << themB / LAN
        << " us, tim = " << timB / LAN << " us\n";
    cout << "AVL: cao = " << caoA << ", them = " << themA / LAN
        << " us, tim = " << timA / LAN << " us\n";
}
