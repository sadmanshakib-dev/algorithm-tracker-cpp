#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int q;
    cin >> q;

    while (q--) {
        int luchuHeight;
        cin >> luchuHeight;


        auto shorter = lower_bound(a.begin(), a.end(), luchuHeight);
        if (shorter == a.begin()) {
            cout << "X ";
        } else {
            cout << *(shorter - 1) << " ";
        }


        auto taller = upper_bound(a.begin(), a.end(), luchuHeight);
        if (taller == a.end()) {
            cout << "X";
        } else {
            cout << *taller;
        }

        cout << endl;
    }

return 0;
}
