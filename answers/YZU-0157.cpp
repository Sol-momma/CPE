#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n) {
        vector<__int128> c(1, 1);
        for (int i = 0; i < n; i++) {
            long long r;
            cin >> r;
            vector<__int128> nc(c.size() + 1, 0);
            for (size_t k = 0; k < c.size(); k++) {
                nc[k + 1] += c[k];
                nc[k] -= c[k] * r;
            }
            c = nc;
        }
        // c[k] は x^k の係数
        string out;
        for (int i = n; i >= 0; i--) {
            long long v = (long long)c[i];
            if (v == 0 && i > 0) continue;
            bool firstTerm = out.empty();
            long long a = v < 0 ? -v : v;
            if (firstTerm) {
                if (v < 0) out += "-";
            } else {
                out += (v < 0) ? " - " : " + ";
            }
            if (i == 0 || a != 1) out += to_string(a);
            if (i >= 1) out += "x";
            if (i >= 2) out += "^" + to_string(i);
        }
        cout << out << " = 0\n";
    }
}
