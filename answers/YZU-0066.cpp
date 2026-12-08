#include <bits/stdc++.h>
using namespace std;
int main() {
    int coins[5] = {1, 5, 10, 25, 50};
    vector<long long> ways(30001, 0);
    ways[0] = 1;
    for (int c : coins) {
        for (int x = c; x <= 30000; x++) ways[x] += ways[x - c];
    }
    int n;
    while (cin >> n) {
        if (ways[n] == 1) cout << "There is only 1 way to produce " << n << " cents change.\n";
        else cout << "There are " << ways[n] << " ways to produce " << n << " cents change.\n";
    }
}
