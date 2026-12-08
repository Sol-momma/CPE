#include <bits/stdc++.h>
using namespace std;
int main() {
    priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
    string cmd;
    while (cin >> cmd && cmd != "#") {
        int q, p;
        cin >> q >> p;
        pq.push(make_tuple(p, q, p));
    }
    int k;
    cin >> k;
    while (k--) {
        auto [t, q, p] = pq.top();
        pq.pop();
        cout << q << "\n";
        pq.push(make_tuple(t + p, q, p));
    }
}
