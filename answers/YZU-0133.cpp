#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int k = 1; k <= t; k++) {
        string s;
        cin >> s;
        int cnt[256] = {0};
        for (unsigned char c : s) cnt[c]++;
        string out;
        for (int c = 0; c < 256; c++) {
            int n = cnt[c];
            if (n < 2) continue;
            bool prime = true;
            for (int d = 2; d * d <= n; d++) {
                if (n % d == 0) prime = false;
            }
            if (prime) out += (char)c;
        }
        cout << "Case " << k << ": " << (out.empty() ? "empty" : out) << "\n";
    }
}
