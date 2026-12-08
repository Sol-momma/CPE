#include <bits/stdc++.h>
using namespace std;
int main() {
    const int N = 1000000;
    vector<bool> comp(N + 1, false);
    for (int i = 2; (long long)i * i <= N; i++) {
        if (!comp[i]) {
            for (int j = i * i; j <= N; j += i) comp[j] = true;
        }
    }
    int n;
    while (cin >> n && n != 0) {
        bool found = false;
        for (int a = 3; a <= n / 2; a += 2) {
            if (!comp[a] && !comp[n - a]) {
                cout << n << " = " << a << " + " << n - a << "\n";
                found = true;
                break;
            }
        }
        if (!found) cout << "Goldbach's conjecture is wrong.\n";
    }
}
