#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++) {
        int n;
        cin >> n;
        vector<int> nx(n + 1, 0), state(n + 1, 0), cnt(n + 1, 0), pos(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int u, v;
            cin >> u >> v;
            nx[u] = v;
        }
        for (int s = 1; s <= n; s++) {
            if (state[s]) continue;
            vector<int> path;
            int x = s;
            while (state[x] == 0) {
                state[x] = 1;
                pos[x] = path.size();
                path.push_back(x);
                x = nx[x];
            }
            int end = path.size();
            if (state[x] == 1) {
                int p = pos[x];
                int len = path.size() - p;
                for (int i = p; i < (int)path.size(); i++) cnt[path[i]] = len;
                end = p;
            }
            for (int i = end - 1; i >= 0; i--) {
                int nxt = (i + 1 < (int)path.size()) ? path[i + 1] : x;
                cnt[path[i]] = cnt[nxt] + 1;
            }
            for (int y : path) state[y] = 2;
        }
        int best = 1;
        for (int i = 1; i <= n; i++) {
            if (cnt[i] > cnt[best]) best = i;
        }
        cout << "Case " << cs << ": " << best << "\n";
    }
}
