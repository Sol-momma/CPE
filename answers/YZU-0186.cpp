#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    int n;
    while (cin >> n && n != 0) {
        ll a, b;
        cin >> a >> b;
        vector<ll> y(n);
        ll sumY = 0, mx = 0;
        for (auto& v : y) { cin >> v; sumY += v; mx = max(mx, v); }
        bool have = false;
        ll bn = 0, bd = 1;
        for (int i = 0; i < n; i++)
            for (ll c = 1; c <= 3; c++) {
                ll p = y[i], q = c;
                if (mx * q > 3 * p) continue;
                ll K = 0;
                for (int j = 0; j < n; j++) K += (y[j] * q + p - 1) / p;
                ll num = a * K * p + (b * K - a * sumY) * q;
                ll den = q;
                if (!have || num * bd < bn * den) { bn = num; bd = den; have = true; }
            }
        ll g = __gcd(llabs(bn), bd);
        bn /= g;
        bd /= g;
        if (bd == 1) cout << bn << "\n";
        else cout << bn << " / " << bd << "\n";
    }
}
