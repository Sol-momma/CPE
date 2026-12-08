#include <bits/stdc++.h>
using namespace std;
int main() {
    int sys;
    cin >> sys;
    cout << "CALL FORWARDING OUTPUT\n";
    for (int k = 1; k <= sys; k++) {
        vector<array<int, 4>> req;
        int src;
        while (cin >> src && src != 0) {
            int t, d, tg;
            cin >> t >> d >> tg;
            req.push_back({src, t, d, tg});
        }
        cout << "SYSTEM " << k << "\n";
        int tm;
        while (cin >> tm && tm != 9000) {
            int ext;
            cin >> ext;
            int cur = ext;
            set<int> seen;
            seen.insert(cur);
            int ring = -1;
            while (ring < 0) {
                int nxt = -1;
                for (auto& r : req)
                    if (r[0] == cur && r[1] <= tm && tm <= r[1] + r[2]) { nxt = r[3]; break; }
                if (nxt < 0) ring = cur;
                else if (seen.count(nxt)) ring = 9999;
                else { seen.insert(nxt); cur = nxt; }
            }
            printf("AT %04d CALL TO %04d RINGS %04d\n", tm, ext, ring);
        }
    }
    cout << "END OF OUTPUT\n";
}
