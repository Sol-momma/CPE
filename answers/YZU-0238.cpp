#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<long long> len(50);
    len[0] = len[1] = 1;
    for (int i = 2; i < 50; i++) len[i] = len[i - 2] + len[i - 1];
    int t;
    scanf("%d", &t);
    while (t--) {
        long long n, a, b;
        scanf("%lld %lld %lld", &n, &a, &b);
        if (n > 47) n = 46 + (n % 2);
        string out;
        for (long long p = a; p <= b; p++) {
            long long m = n, q = p;
            while (m > 1) {
                if (q < len[m - 2]) m -= 2;
                else { q -= len[m - 2]; m -= 1; }
            }
            out += char('0' + m);
        }
        printf("%s\n", out.c_str());
    }
}
