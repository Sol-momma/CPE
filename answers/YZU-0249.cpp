#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n && n != 0) {
        while (true) {
            int first;
            cin >> first;
            if (first == 0) break;
            vector<int> target(n);
            target[0] = first;
            for (int i = 1; i < n; i++) cin >> target[i];
            stack<int> st;
            int next = 1;
            bool ok = true;
            for (int i = 0; i < n && ok; i++) {
                while (next <= target[i]) st.push(next++);
                if (!st.empty() && st.top() == target[i]) st.pop();
                else ok = false;
            }
            cout << (ok ? "Yes" : "No") << "\n";
        }
        cout << "\n";
    }
}
