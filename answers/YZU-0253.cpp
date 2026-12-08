#include <bits/stdc++.h>
using namespace std;
int main() {
    long long x;
    while (cin >> x && x != 0) {
        vector<long long> res;
        for (int d = 0; d <= 9; d++) {
            if (x - d >= 9 && (x - d) % 9 == 0) {
                long long m = (x - d) / 9;
                res.push_back(10 * m + d);
            }
        }
        sort(res.begin(), res.end());
        for (size_t i = 0; i < res.size(); i++) {
            if (i) cout << " ";
            cout << res[i];
        }
        cout << "\n";
    }
}
