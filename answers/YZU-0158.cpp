#include <bits/stdc++.h>
using namespace std;
long long p3[31];
long long g(int k, long long i) {
    if (i <= 0) return 0;
    if (k == 0) return 1;
    long long half = 1LL << (k - 1);
    if (i >= half) return 2 * p3[k - 1] + g(k - 1, i - half);
    return 2 * g(k - 1, i);
}
int main() {
    p3[0] = 1;
    for (int i = 1; i <= 30; i++) p3[i] = p3[i - 1] * 3;
    int t;
    cin >> t;
    for (int cs = 1; cs <= t; cs++) {
        int k;
        long long a, b;
        cin >> k >> a >> b;
        cout << "Case " << cs << ": " << g(k, b) - g(k, a - 1) << "\n";
    }
}
