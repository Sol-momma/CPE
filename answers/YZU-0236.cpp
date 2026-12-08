#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int k;
        cin >> k;
        vector<string> g1(6), g2(6);
        for (auto& s : g1) cin >> s;
        for (auto& s : g2) cin >> s;
        vector<vector<char>> col(5);
        long long total = 1;
        for (int c = 0; c < 5; c++) {
            set<char> a, b;
            for (int r = 0; r < 6; r++) { a.insert(g1[r][c]); b.insert(g2[r][c]); }
            for (char ch : a) if (b.count(ch)) col[c].push_back(ch);
            total *= col[c].size();
        }
        if (k > total) { cout << "NO\n"; continue; }
        long long x = k - 1;
        string res(5, ' ');
        for (int c = 4; c >= 0; c--) {
            res[c] = col[c][x % col[c].size()];
            x /= col[c].size();
        }
        cout << res << "\n";
    }
}
