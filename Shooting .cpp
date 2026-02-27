#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void solve() {
    int n, h;
    cin >> n >> h;

    vector<int> damages(n);
    for (int i = 0; i < n; i++) {
        cin >> damages[i];
    }

    sort(damages.begin(), damages.end(), greater<int>());

    int shots = 0;


    for (int i = 0; i < n; i++) {
        h -= damages[i];
        shots++;

        if (h <= 0) {
            break;
        }
    }

    cout << shots << endl;
}

int main() {
    solve();
    return 0;
}
