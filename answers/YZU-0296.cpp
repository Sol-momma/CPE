#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<int> pre(10002, 0);
    for (int n = 0; n <= 10000; n++) {
        long long v = (long long)n * n + n + 41;
        bool prime = true;
        for (long long d = 2; d * d <= v; d++) {
            if (v % d == 0) { prime = false; break; }
        }
        pre[n + 1] = pre[n] + (prime ? 1 : 0);
    }
    int a, b;
    while (cin >> a >> b) {
        int cnt = pre[b + 1] - pre[a];
        printf("%.2f\n", cnt * 100.0 / (b - a + 1) + 1e-9);
    }
}
