#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 0; cs < t; cs++) {
        int n, m;
        cin >> n >> m;
        vector<pair<int, string>> v(m);
        for (auto& p : v) {
            cin >> p.second;
            p.first = 0;
            for (int i = 0; i < n; i++)
                for (int j = i + 1; j < n; j++)
                    if (p.second[i] > p.second[j]) p.first++;
        }
        stable_sort(v.begin(), v.end(), [](const pair<int, string>& a, const pair<int, string>& b) { return a.first < b.first; });
        if (cs > 0) cout << "\n";
        for (auto& p : v) cout << p.second << "\n";
    }
}
