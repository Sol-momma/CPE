#include <bits/stdc++.h>
using namespace std;
int main() {
    int r, cs = 0;
    while (cin >> r && r != 0) {
        int n;
        cin >> n;
        vector<long long> f(n);
        for (auto& x : f) cin >> x;
        int tot = n;
        while ((tot - 1) % (r - 1) != 0) tot++;
        vector<string> code(tot);
        set<tuple<long long, int, vector<int>>> pq;
        for (int i = 0; i < tot; i++) pq.insert({i < n ? f[i] : 0, i, vector<int>{i}});
        while (pq.size() > 1) {
            long long sum = 0;
            int first = INT_MAX;
            vector<int> mem;
            for (int d = 0; d < r; d++) {
                auto it = pq.begin();
                auto [fr, fl, ms] = *it;
                pq.erase(it);
                for (int x : ms) { code[x] = char('0' + d) + code[x]; mem.push_back(x); }
                sum += fr;
                first = min(first, fl);
            }
            pq.insert({sum, first, mem});
        }
        long long s = 0, w = 0;
        for (int i = 0; i < n; i++) { s += f[i]; w += f[i] * code[i].size(); }
        printf("Set %d; average length %.2f\n", ++cs, s ? (double)w / s : 0.0);
        for (int i = 0; i < n; i++) printf("    %c: %s\n", 'A' + i, code[i].c_str());
        printf("\n");
    }
}
