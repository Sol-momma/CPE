#include <bits/stdc++.h>
using namespace std;
int main() {
    int maps;
    cin >> maps;
    for (int mp = 1; mp <= maps; mp++) {
        int ns;
        cin >> ns;
        vector<string> name(ns);
        vector<double> fee(ns);
        map<string, int> id;
        for (int i = 0; i < ns; i++) {
            cin >> name[i] >> fee[i];
            id[name[i]] = i;
        }
        const double INF = 1e18;
        vector<vector<double>> d(ns, vector<double>(ns, INF));
        vector<vector<int>> nx(ns, vector<int>(ns, -1));
        for (int i = 0; i < ns; i++) { d[i][i] = 0; nx[i][i] = i; }
        int np;
        cin >> np;
        while (np--) {
            string a, b;
            double dist;
            cin >> a >> b >> dist;
            int u = id[a], v = id[b];
            double cuv = 2 * dist + fee[v], cvu = 2 * dist + fee[u];
            if (cuv < d[u][v]) { d[u][v] = cuv; nx[u][v] = v; }
            if (cvu < d[v][u]) { d[v][u] = cvu; nx[v][u] = u; }
        }
        for (int k = 0; k < ns; k++)
            for (int i = 0; i < ns; i++)
                for (int j = 0; j < ns; j++)
                    if (d[i][k] + d[k][j] < d[i][j]) { d[i][j] = d[i][k] + d[k][j]; nx[i][j] = nx[i][k]; }
        if (mp > 1) cout << "\n";
        cout << "Map #" << mp << "\n";
        int nq;
        cin >> nq;
        for (int q = 1; q <= nq; q++) {
            string a, b;
            int seats;
            cin >> a >> b >> seats;
            int u = id[a], v = id[b];
            cout << "Query #" << q << "\n";
            int x = u;
            cout << name[x];
            while (x != v) {
                x = nx[x][v];
                cout << " " << name[x];
            }
            cout << "\n";
            double cost = d[u][v] + fee[u];
            printf("Each passenger has to pay : %.2f taka\n", cost * 1.1 / seats + 1e-9);
        }
    }
}
