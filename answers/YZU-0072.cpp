#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        double cap, target;
        int n;
        cin >> cap >> target >> n;
        vector<double> v(n), tmp(n);
        for (int i = 0; i < n; i++) cin >> v[i] >> tmp[i];
        double best = 1e18;
        int bi = -1, bj = -1;
        for (int i = 0; i < n; i++) {
            double vol = 0, heat = 0;
            for (int j = i; j < n; j++) {
                vol += v[j];
                heat += v[j] * tmp[j];
                if (vol > cap) break;
                if (vol * 2 < cap) continue;
                double diff = fabs(heat / vol - target);
                if (diff <= 5 && diff < best) {
                    best = diff;
                    bi = i;
                    bj = j;
                }
            }
        }
        if (bi < 0) cout << "Not possible\n";
        else cout << bi << " " << bj << "\n";
    }
}
