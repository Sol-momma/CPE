#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++) {
        string s;
        cin >> s;
        int c[3] = {0, 0, 0}, sum = 0;
        for (char ch : s) {
            c[(ch - '0') % 3]++;
            sum += ch - '0';
        }
        bool sWins;
        if (sum % 3 == 0) sWins = (c[0] % 2 == 1);
        else sWins = (c[sum % 3] > 0 && c[0] % 2 == 0);
        cout << "Case " << cs << ": " << (sWins ? "S" : "T") << "\n";
    }
}
