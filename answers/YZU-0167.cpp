#include <bits/stdc++.h>
using namespace std;
int main() {
    int j, r;
    while (cin >> j >> r && !(j == 0 && r == 0)) {
        vector<int> sum(j, 0);
        for (int i = 0; i < j * r; i++) {
            int p;
            cin >> p;
            sum[i % j] += p;
        }
        int best = 0;
        for (int i = 0; i < j; i++) {
            if (sum[i] >= sum[best]) best = i;
        }
        cout << best + 1 << "\n";
    }
}
