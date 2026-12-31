
#include "BST_AVL test.h"
#include "test_hash_trie.h"

int main()
{
    int cacN[3] = { 500, 1000, 2000 };

    for (int n : cacN)
    {
        vector<Sach> ds(n);
        for (int i = 0; i < n; i++)
        {
            ds[i].ISBN = to_string(100000 + i);
            ds[i].tenSach = ds[i].ISBN;
        }

        cout << "\n== n = " << n << ", them tang dan ==\n";
        test(ds);

        shuffle(ds.begin(), ds.end(), mt19937(42));   // xao tron
        cout << "== n = " << n << ", them ngau nhien ==\n";
        test(ds);

        testHash(n);
        testTrie(n);
    }

    cin.get();
}