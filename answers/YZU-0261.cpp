#include <bits/stdc++.h>
using namespace std;
int main() {
    int m, n;
    while (cin >> m >> n && !(m == 0 && n == 0)) {
        vector<int> h(n + 1, 0);
        int best = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                int x;
                cin >> x;
                h[j] = x ? 0 : h[j] + 1;
            }
            h[n] = 0;
            stack<int> st;
            for (int j = 0; j <= n; j++) {
                while (!st.empty() && h[st.top()] >= h[j]) {
                    int ht = h[st.top()];
                    st.pop();
                    int left = st.empty() ? -1 : st.top();
                    best = max(best, ht * (j - left - 1));
                }
                st.push(j);
            }
        }
        cout << best << "\n";
    }
}
