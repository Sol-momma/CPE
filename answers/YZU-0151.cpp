#include <bits/stdc++.h>
using namespace std;
int main() {
    int coins[5] = {1, 5, 10, 25, 50};
    vector<long long> ways(7490, 0);
    ways[0] = 1;
    for (int c : coins) {
        for (int x = c; x < 7490; x++) ways[x] += ways[x - c];
    }
    int n;
    while (cin >> n) cout << ways[n] << "\n";
}
