#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    while (cin >> n >> m) {
        vector<pair<int, int>> cand;
        for (int x = 1; x <= n; x++)
            for (int y = x + 1; y <= n; y++) cand.push_back({x, y});
        auto key = [](const pair<int, int>& p, int who) { return who == 0 ? p.first + p.second : p.first * p.second; };
        for (int t = 0; t < m; t++) {
            int who = t % 2;
            map<int, int> cnt;
            for (auto& p : cand) cnt[key(p, who)]++;
            vector<pair<int, int>> nc;
            for (auto& p : cand) if (cnt[key(p, who)] > 1) nc.push_back(p);
            cand = nc;
        }
        int who = m % 2;
        map<int, int> cnt;
        for (auto& p : cand) cnt[key(p, who)]++;
        vector<pair<int, int>> res;
        for (auto& p : cand) if (cnt[key(p, who)] == 1) res.push_back(p);
        cout << res.size() << "\n";
        for (auto& p : res) cout << p.first << " " << p.second << "\n";
    }
}
