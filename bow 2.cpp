#include <iostream>
#include <set>
using namespace std;

int main() {
    int n;
    cin >> n;
    multiset<int> warriors;
    for (int i = 0; i < n; i++) {
        int val; cin >> val;
        warriors.insert(val);
    }

    int q;
    cin >> q;
    while (q--) {
        int x;
        cin >> x;
        auto it = warriors.upper_bound(x);
        cout << distance(warriors.begin(), it) << endl;
    }

    return 0;
}
