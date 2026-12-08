#include <bits/stdc++.h>
using namespace std;
int M = 0, N = 0;
vector<string> img;
void put(int x, int y, char c) {
    if (x >= 1 && x <= M && y >= 1 && y <= N) img[y - 1][x - 1] = c;
}
int main() {
    string line;
    while (getline(cin, line)) {
        stringstream ss(line);
        string cmd;
        if (!(ss >> cmd)) continue;
        char op = cmd[0];
        if (op == 'X') break;
        if (op == 'I') {
            ss >> M >> N;
            img.assign(N, string(M, 'O'));
        } else if (op == 'C') {
            img.assign(N, string(M, 'O'));
        } else if (op == 'L') {
            int x, y;
            char c;
            ss >> x >> y >> c;
            put(x, y, c);
        } else if (op == 'V') {
            int x, y1, y2;
            char c;
            ss >> x >> y1 >> y2 >> c;
            if (y1 > y2) swap(y1, y2);
            for (int y = y1; y <= y2; y++) put(x, y, c);
        } else if (op == 'H') {
            int x1, x2, y;
            char c;
            ss >> x1 >> x2 >> y >> c;
            if (x1 > x2) swap(x1, x2);
            for (int x = x1; x <= x2; x++) put(x, y, c);
        } else if (op == 'K') {
            int x1, y1, x2, y2;
            char c;
            ss >> x1 >> y1 >> x2 >> y2 >> c;
            if (x1 > x2) swap(x1, x2);
            if (y1 > y2) swap(y1, y2);
            for (int x = x1; x <= x2; x++)
                for (int y = y1; y <= y2; y++) put(x, y, c);
        } else if (op == 'F') {
            int x, y;
            char c;
            ss >> x >> y >> c;
            if (x < 1 || x > M || y < 1 || y > N) continue;
            char old = img[y - 1][x - 1];
            if (old == c) continue;
            queue<pair<int, int>> q;
            img[y - 1][x - 1] = c;
            q.push({x, y});
            while (!q.empty()) {
                auto [cx, cy] = q.front();
                q.pop();
                int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
                for (int d = 0; d < 4; d++) {
                    int nx = cx + dx[d], ny = cy + dy[d];
                    if (nx >= 1 && nx <= M && ny >= 1 && ny <= N && img[ny - 1][nx - 1] == old) {
                        img[ny - 1][nx - 1] = c;
                        q.push({nx, ny});
                    }
                }
            }
        } else if (op == 'S') {
            string name;
            ss >> name;
            cout << name << "\n";
            for (auto& row : img) cout << row << "\n";
        }
    }
}
