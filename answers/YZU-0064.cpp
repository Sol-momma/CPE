#include <bits/stdc++.h>
using namespace std;
int main() {
    int k;
    bool first = true;
    while (cin >> k && k != 0) {
        vector<int> s(k);
        for (auto& x : s) cin >> x;
        if (!first) cout << "\n";
        first = false;
        for (int a = 0; a < k; a++)
            for (int b = a + 1; b < k; b++)
                for (int c = b + 1; c < k; c++)
                    for (int d = c + 1; d < k; d++)
                        for (int e = d + 1; e < k; e++)
                            for (int f = e + 1; f < k; f++)
                                cout << s[a] << " " << s[b] << " " << s[c] << " " << s[d] << " " << s[e] << " " << s[f] << "\n";
    }
}
