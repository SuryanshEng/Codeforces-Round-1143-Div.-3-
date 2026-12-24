#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, pt = 0;
        cin >> n;
        long long kt = 0, gt, tt = 0;
        vector<long long> vt{0};
        while (n--) {
            char c;
            cin >> c;
            if (c == 'S') pt ^= 1, kt = -kt;
            else cin >> gt, kt += gt;
            vt.push_back(2 * kt + pt);
        }
        sort(begin(vt), end(vt));
        for (int i = 1, j = 0; i < vt.size(); i++) {
            if (vt[i] != vt[j]) j = i;
            tt += i - j;
        }
        cout << tt << '\n';
    }
}