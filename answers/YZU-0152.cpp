#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef __int128 LL;
vector<pair<ll, char>> build(const vector<ll>& c) {
    vector<pair<ll, char>> r;
    auto add = [&](ll n, char ch) {
        if (n == 0) return;
        if (!r.empty() && r.back().second == ch) r.back().first += n;
        else r.push_back({n, ch});
    };
    for (size_t i = 0; i < c.size(); i++) {
        add(c[i], 'A');
        if (i + 1 < c.size()) add(1, 'M');
    }
    return r;
}
ll total(const vector<pair<ll, char>>& r) {
    ll s = 0;
    for (auto& p : r) s += p.first;
    return s;
}
bool lexLess(const vector<pair<ll, char>>& x, const vector<pair<ll, char>>& y) {
    size_t i = 0, j = 0;
    ll ri = x.empty() ? 0 : x[0].first, rj = y.empty() ? 0 : y[0].first;
    while (i < x.size() && j < y.size()) {
        if (x[i].second != y[j].second) return x[i].second < y[j].second;
        ll t = min(ri, rj);
        ri -= t;
        rj -= t;
        if (ri == 0) { i++; if (i < x.size()) ri = x[i].first; }
        if (rj == 0) { j++; if (j < y.size()) rj = y[j].first; }
    }
    return i == x.size() && j < y.size();
}
int main() {
    ll a, m, p, q, r, s;
    int cs = 0;
    while (cin >> a >> m >> p >> q >> r >> s) {
        if (a == 0 && m == 0 && p == 0 && q == 0 && r == 0 && s == 0) break;
        bool found = false;
        vector<pair<ll, char>> best;
        for (int k = 0; k <= 32; k++) {
            if (m == 1 && k > 0) break;
            LL mk = 1;
            for (int i = 0; i < k; i++) mk *= m;
            if (mk * q > s) break;
            if (mk * (q - p) > s - r) break;
            LL loN = (LL)r - mk * p, hiN = (LL)s - mk * q;
            LL lo = loN <= 0 ? 0 : (loN + a - 1) / a;
            LL hi = hiN / a;
            if (hiN < 0 || lo > hi) continue;
            vector<ll> c(k + 1, 0);
            LL w = mk;
            LL rl = lo, rh = hi;
            for (int i = 0; i <= k; i++) {
                LL cc = rl / w;
                if (rl % w == 0) { c[i] = (ll)cc; break; }
                if ((cc + 1) * w <= rh) { c[i] = (ll)(cc + 1); break; }
                c[i] = (ll)cc;
                rl -= cc * w;
                rh -= cc * w;
                w /= m;
            }
            auto prog = build(c);
            if (!found || total(prog) < total(best) || (total(prog) == total(best) && lexLess(prog, best))) {
                best = prog;
                found = true;
            }
        }
        cout << "Case " << ++cs << ": ";
        if (!found) cout << "impossible";
        else if (best.empty()) cout << "empty";
        else {
            for (size_t i = 0; i < best.size(); i++) {
                if (i) cout << " ";
                cout << best[i].first << best[i].second;
            }
        }
        cout << "\n";
    }
}
