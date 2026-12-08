#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n) {
        stack<int> st;
        queue<int> q;
        priority_queue<int> pq;
        bool s = true, qu = true, p = true;
        while (n--) {
            int c, x;
            cin >> c >> x;
            if (c == 1) {
                st.push(x);
                q.push(x);
                pq.push(x);
            } else {
                if (st.empty() || st.top() != x) s = false;
                if (q.empty() || q.front() != x) qu = false;
                if (pq.empty() || pq.top() != x) p = false;
                if (!st.empty()) st.pop();
                if (!q.empty()) q.pop();
                if (!pq.empty()) pq.pop();
            }
        }
        int cnt = s + qu + p;
        if (cnt == 0) cout << "impossible\n";
        else if (cnt > 1) cout << "not sure\n";
        else if (s) cout << "stack\n";
        else if (qu) cout << "queue\n";
        else cout << "priority queue\n";
    }
}
