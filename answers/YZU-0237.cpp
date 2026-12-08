#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        scanf("%d", &n);
        set<int> seen;
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            int x;
            scanf("%d", &x);
            if (seen.count(x)) { cnt++; seen.clear(); }
            seen.insert(x);
        }
        printf("%d\n", cnt);
    }
}
