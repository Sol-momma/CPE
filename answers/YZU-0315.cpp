#include <bits/stdc++.h>
using namespace std;
int main() {
    const int N = 1000000;
    vector<bool> comp(N, false);
    comp[0] = comp[1] = true;
    for (int i = 2; (long long)i * i < N; i++)
        if (!comp[i]) for (int j = i * i; j < N; j += i) comp[j] = true;
    vector<int> pre(N, 0);
    for (int x = 1; x < N; x++) {
        bool ok = !comp[x];
        if (ok) {
            string s = to_string(x);
            for (size_t k = 1; k < s.size() && ok; k++) {
                string t = s.substr(k) + s.substr(0, k);
                if (comp[stoi(t)]) ok = false;
            }
        }
        pre[x] = pre[x - 1] + ok;
    }
    int i, j;
    while (cin >> i && i != -1) {
        cin >> j;
        int c = pre[j] - pre[i - 1];
        if (c == 0) cout << "No Circular Primes.\n";
        else if (c == 1) cout << "1 Circular Prime.\n";
        else cout << c << " Circular Primes.\n";
    }
}
