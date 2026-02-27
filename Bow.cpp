#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, q;
    cin >> n;
    vector<int> strength(n);
    for (int i = 0; i < n; ++i) cin >> strength[i];
    sort(strength.begin(), strength.end());

    cin >> q;
    while (q--) {
        int x;
        cin >> x;
        int count = upper_bound(strength.begin(), strength.end(), x) - strength.begin();
        cout << count << endl;
    }

    return 0;
}
