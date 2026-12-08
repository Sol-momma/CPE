#include <bits/stdc++.h>
using namespace std;
int n;
struct BIT {
    vector<int> t;
    void init(int n) { t.assign(n + 1, 0); }
    void add(int i, int v) { for (; i <= (int)t.size() - 1; i += i & -i) t[i] += v; }
    int sum(int i) { int s = 0; for (; i > 0; i -= i & -i) s += t[i]; return s; }
};
int main() {
    int k;
    while (scanf("%d %d", &n, &k) == 2) {
        vector<int> a(n + 1);
        BIT zero, neg;
        zero.init(n);
        neg.init(n);
        for (int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
            if (a[i] == 0) zero.add(i, 1);
            else if (a[i] < 0) neg.add(i, 1);
        }
        string out;
        while (k--) {
            char c;
            int x, y;
            scanf(" %c %d %d", &c, &x, &y);
            if (c == 'C') {
                if (a[x] == 0) zero.add(x, -1);
                else if (a[x] < 0) neg.add(x, -1);
                a[x] = y;
                if (y == 0) zero.add(x, 1);
                else if (y < 0) neg.add(x, 1);
            } else {
                if (zero.sum(y) - zero.sum(x - 1) > 0) out += '0';
                else if ((neg.sum(y) - neg.sum(x - 1)) % 2) out += '-';
                else out += '+';
            }
        }
        printf("%s\n", out.c_str());
    }
}
