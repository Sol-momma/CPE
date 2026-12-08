#include <bits/stdc++.h>
using namespace std;
int beats(const string& a, const string& b) {
    if (a == b) return 0;
    if ((a == "rock" && b == "scissors") || (a == "scissors" && b == "paper") || (a == "paper" && b == "rock")) return 1;
    return -1;
}
int main() {
    int n, k;
    bool first = true;
    while (cin >> n && n != 0) {
        cin >> k;
        vector<int> w(n + 1, 0), l(n + 1, 0);
        int games = k * n * (n - 1) / 2;
        while (games--) {
            int p1, p2;
            string m1, m2;
            cin >> p1 >> m1 >> p2 >> m2;
            int r = beats(m1, m2);
            if (r == 1) { w[p1]++; l[p2]++; }
            else if (r == -1) { w[p2]++; l[p1]++; }
        }
        if (!first) printf("\n");
        first = false;
        for (int i = 1; i <= n; i++) {
            if (w[i] + l[i] == 0) printf("-\n");
            else printf("%.3f\n", (double)w[i] / (w[i] + l[i]));
        }
    }
}
