#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<string> layer(n);

        for (int i = 0; i < n; i++) {
            cin >> layer[i];
        }

        bool possible = true;

        for (int i = 0; i < n; i++) {

            for (int j = i + 1; j < n; j++) {

                bool first = true;
                bool second = true;

                for (int col = 0; col < m; col++) {

                    if (layer[i][col] == '#' && layer[j][col] == '.') {
                        first = false;
                    }

                    if (layer[j][col] == '#' && layer[i][col] == '.') {
                        second = false;
                    }
                }

                if (!first && !second) {
                    possible = false;
                    break;
                }
            }

            if (!possible) {
                break;
            }
        }

        if (possible) {
            cout << "YES" << '\n';
        }
        else {
            cout << "NO" << '\n';
        }
    }

    return 0;
}