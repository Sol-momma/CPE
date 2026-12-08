#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int cs = 0; cs < t; cs++) {
        int d;
        cin >> d;
        vector<string> name(d);
        vector<int> lo(d), hi(d);
        for (int i = 0; i < d; i++) cin >> name[i] >> lo[i] >> hi[i];
        int q;
        cin >> q;
        if (cs > 0) cout << "\n";
        while (q--) {
            int p;
            cin >> p;
            int cnt = 0, who = -1;
            for (int i = 0; i < d; i++) {
                if (lo[i] <= p && p <= hi[i]) { cnt++; who = i; }
            }
            if (cnt == 1) cout << name[who] << "\n";
            else cout << "UNDETERMINED\n";
        }
    }
}
