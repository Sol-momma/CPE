#include <bits/stdc++.h>
using namespace std;
int main() {
    int w, h;
    while (cin >> w >> h) {
        vector<pair<int, int>> r;
        r.push_back({min(w, h), max(w, h)});
        for (int i = 1; i < 6; i++) {
            cin >> w >> h;
            r.push_back({min(w, h), max(w, h)});
        }
        sort(r.begin(), r.end());
        bool ok = r[0] == r[1] && r[2] == r[3] && r[4] == r[5];
        if (ok) ok = r[0].first == r[2].first && r[0].second == r[4].first && r[2].second == r[4].second;
        cout << (ok ? "POSSIBLE" : "IMPOSSIBLE") << "\n";
    }
}
