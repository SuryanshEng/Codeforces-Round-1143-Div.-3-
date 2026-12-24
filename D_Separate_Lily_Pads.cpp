#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n;
        map<int,int> vit[31];
        while (n--) {
            cin >> x;
            vit[__builtin_ctz(x)][x]++;
        }
        long long m = 0;
        for (int k = 0; k < 30; k++)
            for (auto [p, c] : vit[k])
                if (c > 1) {
                    m += c - 1;
                    int y = p + (1 << k);
                    vit[__builtin_ctz(y)][y] += c - 1;
                }
        long long c = vit[30][1 << 30];
        cout << m + c * (c - 1) / 2 << '\n';
    }
}