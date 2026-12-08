#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, r, cs = 0;
    while (cin >> n >> r && !(n == 0 && r == 0)) {
        map<string, int> id;
        auto get = [&](const string& s) {
            auto it = id.find(s);
            if (it != id.end()) return it->second;
            int k = id.size();
            id[s] = k;
            return k;
        };
        vector<vector<int>> w(n, vector<int>(n, -1));
        for (int i = 0; i < r; i++) {
            string a, b;
            int l;
            cin >> a >> b >> l;
            int x = get(a), y = get(b);
            w[x][y] = w[y][x] = max(w[x][y], l);
        }
        string s, e;
        cin >> s >> e;
        int x = get(s), y = get(e);
        for (int k = 0; k < n; k++)
            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    w[i][j] = max(w[i][j], min(w[i][k], w[k][j]));
        printf("Scenario #%d\n%d tons\n\n", ++cs, max(w[x][y], 0));
    }
}
