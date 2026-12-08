#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        long long m, y, c;
        string s;
        cin >> m >> y >> c >> s;
        for (char ch : s) {
            if (ch == 'M' || ch == 'R' || ch == 'V' || ch == 'B') m--;
            if (ch == 'Y' || ch == 'R' || ch == 'G' || ch == 'B') y--;
            if (ch == 'C' || ch == 'G' || ch == 'V' || ch == 'B') c--;
        }
        if (m < 0 || y < 0 || c < 0) cout << "NO\n";
        else cout << "YES " << m << " " << y << " " << c << "\n";
    }
}
