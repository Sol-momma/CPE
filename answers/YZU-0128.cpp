#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (auto& x : a) cin >> x;
        int len = 1, cur = a[0];
        bool wantDown = true;
        for (int i = 1; i < n; i++) {
            if (wantDown) {
                if (a[i] < cur) { len++; cur = a[i]; wantDown = false; }
                else cur = a[i];
            } else {
                if (a[i] > cur) { len++; cur = a[i]; wantDown = true; }
                else cur = a[i];
            }
        }
        cout << len << "\n";
    }
}
