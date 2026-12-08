#include <bits/stdc++.h>
using namespace std;
int main() {
    const int N = 1299800;
    vector<bool> comp(N + 1, false);
    comp[0] = comp[1] = true;
    for (int i = 2; (long long)i * i <= N; i++)
        if (!comp[i]) for (int j = i * i; j <= N; j += i) comp[j] = true;
    int k;
    while (cin >> k && k != 0) {
        if (!comp[k]) { cout << 0 << "\n"; continue; }
        int lo = k, hi = k;
        while (comp[lo]) lo--;
        while (comp[hi]) hi++;
        cout << hi - lo << "\n";
    }
}
