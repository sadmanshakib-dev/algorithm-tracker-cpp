#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, x, y, d;
    cin >> n >> x >> y >> d;

    int ans = 1e9;


    if (abs(y - x) % d == 0) {
        ans = abs(y - x) / d;
    }


    if ((y - 1) % d == 0) {
        int jumps = (x - 1 + d - 1) / d + (y - 1) / d;
        ans = min(ans, jumps);
    }


    if ((n - y) % d == 0) {
        int jumps = (n - x + d - 1) / d + (n - y) / d;
        ans = min(ans, jumps);
    }


    cout << (ans == 1e9 ? -1 : ans) << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
