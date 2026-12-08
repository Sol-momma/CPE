#include <bits/stdc++.h>
using namespace std;
int main() {
    string line;
    int n = 0;
    vector<int> correct;
    bool haveCorrect = false;
    while (getline(cin, line)) {
        stringstream ss(line);
        vector<int> v;
        int x;
        while (ss >> x) v.push_back(x);
        if (v.empty()) continue;
        if (v.size() == 1) { n = v[0]; haveCorrect = false; continue; }
        vector<int> seq(n);
        for (int i = 0; i < n; i++) seq[v[i] - 1] = i;
        if (!haveCorrect) { correct = seq; haveCorrect = true; continue; }
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dp[i][j] = (correct[i - 1] == seq[j - 1]) ? dp[i - 1][j - 1] + 1 : max(dp[i - 1][j], dp[i][j - 1]);
        cout << dp[n][n] << "\n";
    }
}
