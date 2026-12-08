#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int s, a, f;
        cin >> s >> a >> f;
        vector<int> xs(f), ys(f);
        for (int i = 0; i < f; i++) cin >> xs[i] >> ys[i];
        sort(xs.begin(), xs.end());
        sort(ys.begin(), ys.end());
        cout << "(Street: " << xs[(f - 1) / 2] << ", Avenue: " << ys[(f - 1) / 2] << ")\n";
    }
}
