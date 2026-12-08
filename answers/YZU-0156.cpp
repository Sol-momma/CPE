#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++) {
        int n;
        cin >> n;
        vector<string> g(n);
        for (auto& s : g) cin >> s;
        int m;
        cin >> m;
        while (m--) {
            string op;
            cin >> op;
            if (op == "row") {
                int a, b;
                cin >> a >> b;
                swap(g[a - 1], g[b - 1]);
            } else if (op == "col") {
                int a, b;
                cin >> a >> b;
                for (int i = 0; i < n; i++) swap(g[i][a - 1], g[i][b - 1]);
            } else if (op == "inc") {
                for (auto& s : g)
                    for (char& c : s) c = '0' + (c - '0' + 1) % 10;
            } else if (op == "dec") {
                for (auto& s : g)
                    for (char& c : s) c = '0' + (c - '0' + 9) % 10;
            } else {
                for (int i = 0; i < n; i++)
                    for (int j = i + 1; j < n; j++) swap(g[i][j], g[j][i]);
            }
        }
        cout << "Case #" << cs << "\n";
        for (auto& s : g) cout << s << "\n";
        cout << "\n";
    }
}
