#include <bits/stdc++.h>
using namespace std;
vector<int> par, cnt, cur;
vector<long long> sum;
int f(int x) { return par[x] == x ? x : par[x] = f(par[x]); }
int main() {
    int n, m;
    while (scanf("%d %d", &n, &m) == 2) {
        par.assign(n + m + 2, 0);
        cnt.assign(n + m + 2, 0);
        sum.assign(n + m + 2, 0);
        cur.assign(n + 1, 0);
        for (int i = 1; i <= n; i++) { par[i] = i; cnt[i] = 1; sum[i] = i; cur[i] = i; }
        int nxt = n + 1;
        while (m--) {
            int op, p, q;
            scanf("%d", &op);
            if (op == 1) {
                scanf("%d %d", &p, &q);
                int a = f(cur[p]), b = f(cur[q]);
                if (a != b) { par[a] = b; cnt[b] += cnt[a]; sum[b] += sum[a]; }
            } else if (op == 2) {
                scanf("%d %d", &p, &q);
                int a = f(cur[p]), b = f(cur[q]);
                if (a != b) {
                    cnt[a]--;
                    sum[a] -= p;
                    int k = nxt++;
                    cur[p] = k;
                    par[k] = b;
                    cnt[b]++;
                    sum[b] += p;
                }
            } else {
                scanf("%d", &p);
                int a = f(cur[p]);
                printf("%d %lld\n", cnt[a], sum[a]);
            }
        }
    }
}
