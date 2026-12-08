#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 0; cs < t; cs++) {
        int n;
        cin >> n;
        vector<long long> T(n), S(n);
        for (int i = 0; i < n; i++) cin >> T[i] >> S[i];
        vector<int> id(n);
        iota(id.begin(), id.end(), 0);
        stable_sort(id.begin(), id.end(), [&](int a, int b) { return T[a] * S[b] < T[b] * S[a]; });
        if (cs) cout << "\n";
        for (int i = 0; i < n; i++) cout << (i ? " " : "") << id[i] + 1;
        cout << "\n";
    }
}
