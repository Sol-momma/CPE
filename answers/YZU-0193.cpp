#include <bits/stdc++.h>
using namespace std;
int h, k, best;
int reach(const vector<int>& v) {
    vector<int> need(1, 0);
    for (int x = 1;; x++) {
        int b = INT_MAX;
        for (int s : v)
            if (s <= x && need[x - s] + 1 < b) b = need[x - s] + 1;
        if (b > h) return x - 1;
        need.push_back(b);
    }
}
void rec(vector<int>& v) {
    int r = reach(v);
    if ((int)v.size() == k) { best = max(best, r); return; }
    for (int x = v.back() + 1; x <= r + 1; x++) {
        v.push_back(x);
        rec(v);
        v.pop_back();
    }
}
int main() {
    while (cin >> h >> k && !(h == 0 && k == 0)) {
        best = 0;
        vector<int> v(1, 1);
        rec(v);
        cout << best << "\n";
    }
}
