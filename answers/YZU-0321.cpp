#include <bits/stdc++.h>
using namespace std;
int main() {
    int t, cs = 0;
    while (scanf("%d", &t) == 1 && t != 0) {
        unordered_map<int, int> team;
        for (int i = 0; i < t; i++) {
            int k;
            scanf("%d", &k);
            while (k--) { int x; scanf("%d", &x); team[x] = i; }
        }
        vector<queue<int>> q(t);
        queue<int> order;
        printf("Scenario #%d\n", ++cs);
        char cmd[20];
        while (scanf("%s", cmd) == 1 && strcmp(cmd, "STOP") != 0) {
            if (cmd[0] == 'E') {
                int x;
                scanf("%d", &x);
                int tm = team[x];
                if (q[tm].empty()) order.push(tm);
                q[tm].push(x);
            } else {
                int tm = order.front();
                printf("%d\n", q[tm].front());
                q[tm].pop();
                if (q[tm].empty()) order.pop();
            }
        }
        printf("\n");
    }
}
