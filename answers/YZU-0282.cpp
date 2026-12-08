#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    string s;
    while (cin >> s) {
        int n = s.size();
        vector<long long> dp(1, 1);
        for (int i = 1; i <= n; i++) {
            vector<long long> pre(i + 1, 0);
            for (int j = 0; j < i; j++) pre[j + 1] = (pre[j] + dp[j]) % MOD;
            vector<long long> nd(i + 1, 0);
            char c = s[i - 1];
            for (int j = 0; j <= i; j++) {
                long long v = 0;
                if (c == 'I' || c == '?') v += pre[j];
                if (c == 'D' || c == '?') v += pre[i] - pre[j];
                nd[j] = ((v % MOD) + MOD) % MOD;
            }
            dp = nd;
        }
        long long r = 0;
        for (long long x : dp) r = (r + x) % MOD;
        cout << r << "\n";
    }
}
