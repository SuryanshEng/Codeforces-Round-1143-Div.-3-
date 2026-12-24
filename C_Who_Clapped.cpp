#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int t;
    cin >> t;
    while (t--) {
        int n, p, x, c = 0;
        bool o = true, l = true;   
        cin >> n >> p;
        while (--n) {
            cin >> x;
            o &= abs(x - p) <= 1;
            c += l && p <= x;
            l = x <= p;
            p = x;
        }
        cout << (o ? c + l : -1) << '\n';
    }
}