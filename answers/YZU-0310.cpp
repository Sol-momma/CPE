#include <bits/stdc++.h>
using namespace std;
int main() {
    const int N = 1000000;
    vector<bool> comp(N + 1, false);
    comp[0] = comp[1] = true;
    for (int i = 2; (long long)i * i <= N; i++)
        if (!comp[i]) for (int j = i * i; j <= N; j += i) comp[j] = true;
    vector<int> pre(N + 1, 0);
    for (int i = 1; i <= N; i++) {
        int s = 0;
        for (int x = i; x > 0; x /= 10) s += x % 10;
        pre[i] = pre[i - 1] + ((!comp[i] && !comp[s]) ? 1 : 0);
    }
    int t;
    scanf("%d", &t);
    while (t--) {
        int a, b;
        scanf("%d %d", &a, &b);
        printf("%d\n", pre[b] - pre[a - 1]);
    }
}
