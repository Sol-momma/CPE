#include <bits/stdc++.h>
using namespace std;
int main() {
    int k;
    cin >> k;
    for (int cs = 0; cs < k; cs++) {
        int m, n;
        cin >> m >> n;
        vector<long long> a(m);
        for (auto& x : a) cin >> x;
        priority_queue<long long> lo;
        priority_queue<long long, vector<long long>, greater<long long>> hi;
        if (cs) cout << "\n";
        int added = 0;
        for (int p = 0; p < n; p++) {
            int u;
            cin >> u;
            while (added < u) {
                lo.push(a[added++]);
                hi.push(lo.top());
                lo.pop();
            }
            cout << hi.top() << "\n";
            lo.push(hi.top());
            hi.pop();
        }
    }
}
