#include <bits/stdc++.h>
using namespace std;
int memo[151][160][52];
long long total;
int C0;
int solve(int c, int n5, int n10) {
    if (c == 0) return 0;
    int& r = memo[c][n5][n10];
    if (r != -1) return r;
    long long n1 = total - 8LL * (C0 - c) - 5LL * n5 - 10LL * n10;
    int best = INT_MAX / 2;
    if (n10 >= 1) best = min(best, 1 + solve(c - 1, n5, n10 - 1));
    if (n10 >= 1 && n1 >= 3) best = min(best, 4 + solve(c - 1, n5 + 1, n10 - 1));
    if (n5 >= 2) best = min(best, 2 + solve(c - 1, n5 - 2, n10));
    if (n5 >= 1 && n1 >= 3) best = min(best, 4 + solve(c - 1, n5 - 1, n10));
    if (n1 >= 8) best = min(best, 8 + solve(c - 1, n5, n10));
    return r = best;
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        int c, n1, n5, n10;
        cin >> c >> n1 >> n5 >> n10;
        total = n1 + 5LL * n5 + 10LL * n10;
        C0 = c;
        memset(memo, -1, sizeof(memo));
        cout << solve(c, n5, n10) << "\n";
    }
}
