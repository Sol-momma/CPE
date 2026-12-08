#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> c(n);
        for (auto& x : c) cin >> x;
        long long sum = 0;
        int cnt = 0;
        for (int i = 0; i + 1 < n; i++)
            if (sum + c[i] < c[i + 1]) { sum += c[i]; cnt++; }
        cout << cnt + 1 << "\n";
    }
}
