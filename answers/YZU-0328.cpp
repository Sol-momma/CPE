#include <bits/stdc++.h>
using namespace std;
int main() {
    long long M, N;
    while (cin >> M >> N && !(M == 0 && N == 0)) {
        long long n = min(M, N), m = max(M, N);
        long long s = (n - 1) * n * (n - 2) / 3;
        long long diag = 2 * (2 * s + (m - n + 1) * n * (n - 1));
        cout << M * N * (N - 1) + N * M * (M - 1) + diag << "\n";
    }
}
