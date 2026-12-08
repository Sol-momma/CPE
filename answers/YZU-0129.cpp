#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n && n != 0) {
        vector<int> cnt;
        for (int p = 2; p <= n; p++) {
            bool prime = true;
            for (int d = 2; d * d <= p; d++) {
                if (p % d == 0) prime = false;
            }
            if (!prime) continue;
            int c = 0;
            for (int q = n; q > 0; q /= p) c += q / p;
            cnt.push_back(c);
        }
        printf("%3d! =", n);
        for (size_t i = 0; i < cnt.size(); i++) {
            if (i > 0 && i % 15 == 0) printf("\n      ");
            printf("%3d", cnt[i]);
        }
        printf("\n");
    }
}
