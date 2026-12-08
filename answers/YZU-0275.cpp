#include <bits/stdc++.h>
using namespace std;
int N;
vector<int> bit;
void add(int i, int v) { for (; i <= N; i += i & -i) bit[i] += v; }
int sum(int i) { int r = 0; for (; i > 0; i -= i & -i) r += bit[i]; return r; }
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n, m;
        scanf("%d %d", &n, &m);
        N = n + m + 1;
        bit.assign(N + 1, 0);
        vector<int> pos(n + 1);
        for (int i = 1; i <= n; i++) { pos[i] = m + i; add(pos[i], 1); }
        int top = m;
        for (int k = 0; k < m; k++) {
            int x;
            scanf("%d", &x);
            printf(k ? " %d" : "%d", sum(pos[x] - 1));
            add(pos[x], -1);
            pos[x] = top--;
            add(pos[x], 1);
        }
        printf("\n");
    }
}
