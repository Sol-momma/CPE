#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n && n != 0) {
        vector<long long> s(n);
        for (auto& x : s) cin >> x;
        sort(s.begin(), s.end());
        unordered_map<long long, vector<pair<int, int>>> sums;
        sums.reserve(n * n);
        for (int i = 0; i < n; i++)
            for (int j = i + 1; j < n; j++) sums[s[i] + s[j]].push_back({i, j});
        bool found = false;
        long long ans = 0;
        for (int d = n - 1; d >= 0 && !found; d--) {
            for (int c = 0; c < n && !found; c++) {
                if (c == d) continue;
                auto it = sums.find(s[d] - s[c]);
                if (it == sums.end()) continue;
                for (auto& p : it->second) {
                    if (p.first != c && p.first != d && p.second != c && p.second != d) {
                        found = true;
                        ans = s[d];
                        break;
                    }
                }
            }
        }
        if (found) cout << ans << "\n";
        else cout << "no solution\n";
    }
}
