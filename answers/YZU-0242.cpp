#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    for (int cs = 1; cs <= t; cs++) {
        int n;
        long long D;
        scanf("%d %lld", &n, &D);
        vector<pair<char, long long>> r;
        r.push_back({'B', 0});
        for (int i = 0; i < n; i++) {
            char c;
            long long m;
            scanf(" %c-%lld", &c, &m);
            r.push_back({c, m});
        }
        r.push_back({'B', D});
        long long best = 0;
        int i = 0;
        while (i + 1 < (int)r.size()) {
            int j = i + 1;
            while (r[j].first == 'S') j++;
            if (j == i + 1) best = max(best, r[j].second - r[i].second);
            else
                for (int k = i; k + 2 <= j; k++) best = max(best, r[k + 2].second - r[k].second);
            i = j;
        }
        printf("Case %d: %lld\n", cs, best);
    }
}
