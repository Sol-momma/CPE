#include <bits/stdc++.h>
using namespace std;
string pre, in, post;
void rec(int pl, int il, int n) {
    if (n <= 0) return;
    char root = pre[pl];
    int k = in.find(root, il) - il;
    rec(pl + 1, il, k);
    rec(pl + 1 + k, il + k + 1, n - k - 1);
    post += root;
}
int main() {
    while (cin >> pre >> in) {
        post.clear();
        rec(0, 0, pre.size());
        cout << post << "\n";
    }
}
