#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = s.size();
        vector<int> pos[26];
        for (int i = 0; i < n; i++) pos[s[i] - 'A'].push_back(i);
        long long cnt = 0;
        for (int a = 0; a < 26; a++) {
            if (pos[a].empty()) continue;
            int fa = pos[a].front();
            for (int c = 0; c < 26; c++) {
                if (pos[c].empty()) continue;
                int lc = pos[c].back();
                if (lc - fa < 2) continue;
                for (int b = 0; b < 26; b++) {
                    auto it = upper_bound(pos[b].begin(), pos[b].end(), fa);
                    if (it != pos[b].end() && *it < lc) cnt++;
                }
            }
        }
        cout << cnt << "\n";
    }
}
