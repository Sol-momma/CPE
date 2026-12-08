#include <bits/stdc++.h>
using namespace std;
vector<int> par;
int f(int x) { return par[x] == x ? x : par[x] = f(par[x]); }
int main() {
    int n;
    while (cin >> n) {
        vector<pair<int, int>> v(n);
        for (auto& x : v) cin >> x.first >> x.second;
        sort(v.rbegin(), v.rend());
        par.resize(10001);
        iota(par.begin(), par.end(), 0);
        long long total = 0;
        for (auto& x : v) {
            int slot = f(x.second);
            if (slot > 0) { total += x.first; par[slot] = slot - 1; }
        }
        cout << total << "\n";
    }
}
