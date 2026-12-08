#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (scanf("%d", &n) == 1 && n != 0) {
        long long pre = 0, total = 0;
        for (int i = 0; i < n; i++) {
            int a;
            scanf("%d", &a);
            pre += a;
            total += llabs(pre);
        }
        printf("%lld\n", total);
    }
}
