#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> P(n), T(n), power(n);
    for (int i = 0; i < n; ++i) cin >> P[i];
    for (int i = 0; i < n; ++i) cin >> T[i];

    for (int i = 0; i < n; ++i) power[i] = P[i] * T[i];
    sort(power.rbegin(), power.rend());
    for (auto val : power) cout << val << " ";
    cout << endl;
    return 0;
}
