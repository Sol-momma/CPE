#include <bits/stdc++.h>
using namespace std;
int n;
vector<string> w;
vector<long long> best;
vector<int> nxt;
vector<vector<int>> gapsOf;
vector<int> lineGaps(int i, int j) {
    int L = 0;
    for (int k = i; k <= j; k++) L += w[k].size();
    int g = j - i, sp = n - L;
    vector<int> r;
    for (int k = 0; k < g; k++) r.push_back(sp / g + (k >= g - sp % g ? 1 : 0));
    return r;
}
int main() {
    string line;
    while (getline(cin, line)) {
        if (line.empty()) continue;
        n = stoi(line);
        if (n == 0) break;
        w.clear();
        while (getline(cin, line) && !line.empty()) {
            stringstream ss(line);
            string x;
            while (ss >> x) w.push_back(x);
        }
        int m = w.size();
        best.assign(m + 1, LLONG_MAX);
        nxt.assign(m + 1, -1);
        gapsOf.assign(m + 1, {});
        best[m] = 0;
        for (int i = m - 1; i >= 0; i--) {
            int L = 0;
            for (int j = i; j < m; j++) {
                L += w[j].size();
                int g = j - i;
                if (L + g > n) break;
                if (best[j + 1] == LLONG_MAX) continue;
                long long cost;
                vector<int> gl;
                if (g == 0) cost = ((int)w[i].size() < n) ? 500 : 0;
                else {
                    gl = lineGaps(i, j);
                    cost = 0;
                    for (int x : gl) cost += (long long)(x - 1) * (x - 1);
                }
                cost += best[j + 1];
                vector<int> seq = gl;
                seq.insert(seq.end(), gapsOf[j + 1].begin(), gapsOf[j + 1].end());
                if (cost < best[i] || (cost == best[i] && seq < gapsOf[i])) {
                    best[i] = cost;
                    nxt[i] = j;
                    gapsOf[i] = seq;
                }
            }
        }
        for (int i = 0; i < m;) {
            int j = nxt[i];
            if (i == j) cout << w[i] << string(n - w[i].size(), ' ') << "\n";
            else {
                vector<int> gl = lineGaps(i, j);
                string out = w[i];
                for (int k = i + 1; k <= j; k++) out += string(gl[k - i - 1], ' ') + w[k];
                cout << out << "\n";
            }
            i = j + 1;
        }
        cout << "\n";
    }
}
