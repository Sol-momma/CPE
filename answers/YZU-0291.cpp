#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        vector<pair<int, int>> e;
        int s, f;
        while (cin >> s >> f && !(s == 0 && f == 0)) e.push_back({f, s});
        sort(e.begin(), e.end());
        int end = 0, cnt = 0;
        for (auto& x : e)
            if (x.second >= end) { cnt++; end = x.first; }
        cout << cnt << "\n";
    }
}
