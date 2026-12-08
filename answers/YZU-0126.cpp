#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        vector<long long> v;
        long long x;
        while (cin >> x && x != 0) v.push_back(x);
        sort(v.begin(), v.end(), greater<long long>());
        long long total = 0;
        bool big = false;
        for (size_t i = 0; i < v.size() && !big; i++) {
            long long p = 1;
            for (size_t k = 0; k <= i; k++) {
                p *= v[i];
                if (p > 5000000) { big = true; break; }
            }
            if (big) break;
            total += 2 * p;
            if (total > 5000000) big = true;
        }
        if (big) cout << "Too expensive\n";
        else cout << total << "\n";
    }
}
