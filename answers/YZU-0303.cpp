#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, c;
    while (cin >> n >> c) {
        vector<int> pr;
        for (int i = 1; i <= n; i++) {
            bool prime = i >= 2;
            for (int d = 2; d * d <= i; d++) if (i % d == 0) prime = false;
            if (i == 1 || prime) pr.push_back(i);
        }
        int len = pr.size();
        int cnt = (len % 2 == 0) ? 2 * c : 2 * c - 1;
        if (cnt > len) cnt = len;
        int start = (len - cnt) / 2;
        cout << n << " " << c << ":";
        for (int i = start; i < start + cnt; i++) cout << " " << pr[i];
        cout << "\n\n";
    }
}
