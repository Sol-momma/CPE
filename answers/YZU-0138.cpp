#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    for (int cs = 1; cs <= t; cs++) {
        int n, p, q;
        scanf("%d %d %d", &n, &p, &q);
        vector<int> pos(n * n + 1, 0);
        for (int i = 1; i <= p + 1; i++) {
            int x;
            scanf("%d", &x);
            pos[x] = i;
        }
        vector<int> lis;
        for (int i = 0; i <= q; i++) {
            int x;
            scanf("%d", &x);
            int v = pos[x];
            if (v == 0) continue;
            auto it = lower_bound(lis.begin(), lis.end(), v);
            if (it == lis.end()) lis.push_back(v);
            else *it = v;
        }
        printf("Case %d: %d\n", cs, (int)lis.size());
    }
}
