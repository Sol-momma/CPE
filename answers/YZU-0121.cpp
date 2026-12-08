#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, p;
        cin >> n >> p;
        vector<bool> reach(n + 1, false);
        reach[0] = true;
        for (int i = 0; i < p; i++) {
            int len;
            cin >> len;
            for (int x = n; x >= len; x--) {
                if (reach[x - len]) reach[x] = true;
            }
        }
        cout << (reach[n] ? "YES" : "NO") << "\n";
    }
}
