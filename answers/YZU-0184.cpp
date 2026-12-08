#include <bits/stdc++.h>
using namespace std;
int main() {
    const int N = 1000000;
    vector<int> d(N + 1, 0), ans(N + 1, 1);
    for (int i = 1; i <= N; i++)
        for (int j = i; j <= N; j += i) d[j]++;
    int b = 1;
    for (int i = 1; i <= N; i++) {
        if (d[i] >= d[b]) b = i;
        ans[i] = b;
    }
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        printf("%d\n", ans[n]);
    }
}
