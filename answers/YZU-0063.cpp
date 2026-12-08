#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n && n != 0) {
        vector<int> row(n, 0), col(n, 0);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int v;
                cin >> v;
                row[i] += v;
                col[j] += v;
            }
        }
        vector<int> br, bc;
        for (int i = 0; i < n; i++) {
            if (row[i] % 2) br.push_back(i + 1);
            if (col[i] % 2) bc.push_back(i + 1);
        }
        if (br.empty() && bc.empty()) cout << "OK\n";
        else if (br.size() == 1 && bc.size() == 1) cout << "Change bit (" << br[0] << "," << bc[0] << ")\n";
        else cout << "Corrupt\n";
    }
}
