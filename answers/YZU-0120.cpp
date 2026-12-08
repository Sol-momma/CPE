#include <bits/stdc++.h>
using namespace std;
int main() {
    long long a, b;
    while (cin >> a >> b) {
        vector<long long> q;
        while (b != 0) {
            q.push_back(a / b);
            long long r = a % b;
            a = b;
            b = r;
        }
        cout << "[" << q[0] << ";";
        for (size_t i = 1; i < q.size(); i++) {
            if (i > 1) cout << ",";
            cout << q[i];
        }
        cout << "]\n";
    }
}
