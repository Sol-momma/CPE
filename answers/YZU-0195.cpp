#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int m, n;
        cin >> m >> n;
        vector<string> s(m);
        for (auto& x : s) cin >> x;
        string res;
        int dist = 0;
        string letters = "ACGT";
        for (int j = 0; j < n; j++) {
            int cnt[4] = {0, 0, 0, 0};
            for (int i = 0; i < m; i++) cnt[letters.find(s[i][j])]++;
            int best = 0;
            for (int k = 1; k < 4; k++) {
                if (cnt[k] > cnt[best]) best = k;
            }
            res += letters[best];
            dist += m - cnt[best];
        }
        cout << res << "\n" << dist << "\n";
    }
}
