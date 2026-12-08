#include <bits/stdc++.h>
using namespace std;
long long inv;
void msort(vector<int>& a, vector<int>& tmp, int l, int r) {
    if (r - l <= 1) return;
    int m = (l + r) / 2;
    msort(a, tmp, l, m);
    msort(a, tmp, m, r);
    int i = l, j = m, k = l;
    while (i < m && j < r) {
        if (a[i] <= a[j]) tmp[k++] = a[i++];
        else { tmp[k++] = a[j++]; inv += m - i; }
    }
    while (i < m) tmp[k++] = a[i++];
    while (j < r) tmp[k++] = a[j++];
    for (int x = l; x < r; x++) a[x] = tmp[x];
}
int main() {
    int n;
    while (scanf("%d", &n) == 1 && n != 0) {
        vector<int> a(n), tmp(n);
        for (auto& x : a) scanf("%d", &x);
        inv = 0;
        msort(a, tmp, 0, n);
        printf("%lld\n", inv);
    }
}
