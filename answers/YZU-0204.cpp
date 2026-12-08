#include <bits/stdc++.h>
using namespace std;
int main() {
    int s, t, cs = 0;
    while (cin >> s >> t && !(s == 0 && t == 0)) {
        vector<int> d(t + 1, -1);
        queue<int> q;
        if (s <= t) { d[s] = 0; q.push(s); }
        while (!q.empty()) {
            int a = q.front();
            q.pop();
            int x = a;
            vector<int> ps;
            for (int p = 2; p * p <= x; p++)
                if (x % p == 0) { ps.push_back(p); while (x % p == 0) x /= p; }
            if (x > 1) ps.push_back(x);
            for (int p : ps) {
                if (p == a) continue;
                int b = a + p;
                if (b <= t && d[b] < 0) { d[b] = d[a] + 1; q.push(b); }
            }
        }
        printf("Case %d: %d\n", ++cs, d[t]);
    }
}
