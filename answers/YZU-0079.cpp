#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<vector<int>> m(n);
        for (int i = 0; i < n; i++) {
            int c;
            cin >> c;
            m[i].resize(c);
            for (auto& x : m[i]) cin >> x;
        }
        vector<bool> alive(n, true);
        int left = n, last = 0;
        for (int day = 1; left > 1 && day - last <= 2520; day++) {
            int mn = INT_MAX, who = -1, ties = 0;
            for (int i = 0; i < n; i++) {
                if (!alive[i]) continue;
                int v = m[i][(day - 1) % m[i].size()];
                if (v < mn) { mn = v; who = i; ties = 1; }
                else if (v == mn) ties++;
            }
            if (ties == 1) {
                alive[who] = false;
                left--;
                last = day;
            }
        }
        cout << left << " " << last << "\n";
    }
}
