#include <bits/stdc++.h>
using namespace std;
int main() {
    const int N = 10000000;
    vector<bool> comp(N, false);
    comp[0] = comp[1] = true;
    for (long long i = 2; i * i < N; i++)
        if (!comp[i]) for (long long j = i * i; j < N; j += i) comp[j] = true;
    int c;
    cin >> c;
    while (c--) {
        string s;
        cin >> s;
        int n = s.size();
        set<int> seen;
        for (int mask = 1; mask < (1 << n); mask++) {
            string t;
            for (int i = 0; i < n; i++) if (mask >> i & 1) t += s[i];
            sort(t.begin(), t.end());
            do {
                int v = stoi(t);
                if (!comp[v]) seen.insert(v);
            } while (next_permutation(t.begin(), t.end()));
        }
        cout << seen.size() << "\n";
    }
}
