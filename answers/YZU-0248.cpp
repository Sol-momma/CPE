#include <bits/stdc++.h>
using namespace std;
int main() {
    const int N = 32768;
    vector<bool> comp(N, false);
    comp[0] = comp[1] = true;
    for (int i = 2; i * i < N; i++)
        if (!comp[i]) for (int j = i * i; j < N; j += i) comp[j] = true;
    int n;
    while (cin >> n && n != 0) {
        int cnt = 0;
        for (int p = 2; p <= n / 2; p++)
            if (!comp[p] && !comp[n - p]) cnt++;
        cout << cnt << "\n";
    }
}
