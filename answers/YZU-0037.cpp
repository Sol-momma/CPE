#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> cnt(n, 0);
        char ch;
        while (cin >> ch && ch != '#') {
            if (ch >= 'A' && ch < 'A' + n) cnt[ch - 'A']++;
        }
        vector<int> sorted = cnt;
        sort(sorted.begin(), sorted.end(), greater<int>());
        vector<bool> used(n, false);
        vector<int> pos(n, -1);
        int l = 0, r = n - 1, k = 0;
        while (l <= r) {
            if (l == r) {
                for (int i = 0; i < n; i++) if (!used[i]) { pos[l] = i; used[i] = true; break; }
                break;
            }
            int ca = sorted[k], cb = sorted[k + 1];
            k += 2;
            int left = -1;
            for (int i = 0; i < n; i++) {
                if (!used[i] && (cnt[i] == ca || cnt[i] == cb)) { left = i; break; }
            }
            used[left] = true;
            int need = (cnt[left] == ca) ? cb : ca;
            int right = -1;
            for (int i = n - 1; i >= 0; i--) {
                if (!used[i] && cnt[i] == need) { right = i; break; }
            }
            used[right] = true;
            pos[l++] = left;
            pos[r--] = right;
        }
        for (int i = 0; i < n; i++) {
            if (i) cout << " ";
            cout << (char)('A' + pos[i]);
        }
        cout << "\n";
        for (int i = 0; i < n; i++) {
            if (i) cout << " ";
            cout << cnt[pos[i]];
        }
        cout << "\n";
    }
}
