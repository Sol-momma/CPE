#include <bits/stdc++.h>
using namespace std;
int main() {
    int m;
    string line;
    getline(cin, line);
    m = stoi(line);
    while (m--) {
        getline(cin, line);
        stringstream ss(line);
        vector<int> w;
        int x, sum = 0;
        while (ss >> x) { w.push_back(x); sum += x; }
        if (sum % 2) { cout << "NO\n"; continue; }
        vector<bool> can(sum / 2 + 1, false);
        can[0] = true;
        for (int v : w)
            for (int s = sum / 2; s >= v; s--) if (can[s - v]) can[s] = true;
        cout << (can[sum / 2] ? "YES" : "NO") << "\n";
    }
}
