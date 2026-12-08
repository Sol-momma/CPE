#include <bits/stdc++.h>
using namespace std;
vector<int> par;
int f(int x) { return par[x] == x ? x : par[x] = f(par[x]); }
int main() {
    string all, tok;
    {
        stringstream buf;
        buf << cin.rdbuf();
        all = buf.str();
    }
    for (char& ch : all) if (ch == ',') ch = ' ';
    stringstream in(all);
    int t;
    in >> t;
    for (int cs = 1; cs <= t; cs++) {
        int n;
        in >> n;
        vector<array<int, 3>> e;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++) {
                int w;
                in >> w;
                if (w > 0 && i < j) e.push_back({w, i, j});
            }
        sort(e.begin(), e.end());
        par.resize(n);
        iota(par.begin(), par.end(), 0);
        printf("Case %d:\n", cs);
        for (auto& x : e) {
            int a = f(x[1]), b = f(x[2]);
            if (a == b) continue;
            par[a] = b;
            printf("%c-%c %d\n", 'A' + x[1], 'A' + x[2], x[0]);
        }
    }
}
