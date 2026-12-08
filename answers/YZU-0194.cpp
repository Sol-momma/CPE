#include <bits/stdc++.h>
using namespace std;
int main() {
    int k;
    while (cin >> k && k != 0) {
        int n, m;
        cin >> n >> m;
        while (k--) {
            int x, y;
            cin >> x >> y;
            if (x == n || y == m) cout << "divisa\n";
            else if (y > m) cout << (x < n ? "NO" : "NE") << "\n";
            else cout << (x < n ? "SO" : "SE") << "\n";
        }
    }
}
