#include <bits/stdc++.h>
using namespace std;
long long inv;
void ms(vector<int>& a, vector<int>& t, int l, int r) {
    if (r - l <= 1) return;
    int m = (l + r) / 2;
    ms(a, t, l, m);
    ms(a, t, m, r);
    int i = l, j = m, k = l;
    while (i < m && j < r) {
        if (a[i] <= a[j]) t[k++] = a[i++];
        else { t[k++] = a[j++]; inv += m - i; }
    }
    while (i < m) t[k++] = a[i++];
    while (j < r) t[k++] = a[j++];
    for (int x = l; x < r; x++) a[x] = t[x];
}
int main() {
    int n;
    while (scanf("%d", &n) == 1 && n != 0) {
        vector<int> a(n), t(n);
        for (auto& x : a) scanf("%d", &x);
        inv = 0;
        ms(a, t, 0, n);
        printf("%s %lld\n", inv % 2 ? "Marcelo" : "Carlos", inv);
    }
}
