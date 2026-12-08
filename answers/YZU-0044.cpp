#include <bits/stdc++.h>
using namespace std;
int main() {
    int m;
    cin >> m;
    for (int cs = 0; cs < m; cs++) {
        int n, k;
        cin >> n >> k;
        vector<vector<int>> L(k), R(k);
        vector<char> res(k);
        for (int i = 0; i < k; i++) {
            int p;
            cin >> p;
            L[i].resize(p);
            R[i].resize(p);
            for (auto& x : L[i]) cin >> x;
            for (auto& x : R[i]) cin >> x;
            cin >> res[i];
        }
        int cnt = 0, who = 0;
        for (int c = 1; c <= n; c++) {
            bool any = false;
            for (int heavy = 0; heavy < 2; heavy++) {
                bool ok = true;
                for (int i = 0; i < k && ok; i++) {
                    bool inL = find(L[i].begin(), L[i].end(), c) != L[i].end();
                    bool inR = find(R[i].begin(), R[i].end(), c) != R[i].end();
                    char e = '=';
                    if (inL) e = heavy ? '>' : '<';
                    if (inR) e = heavy ? '<' : '>';
                    if (e != res[i]) ok = false;
                }
                if (ok) any = true;
            }
            if (any) { cnt++; who = c; }
        }
        if (cs > 0) cout << "\n";
        cout << (cnt == 1 ? who : 0) << "\n";
    }
}
