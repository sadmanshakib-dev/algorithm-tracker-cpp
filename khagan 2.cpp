#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> P(n), T(n);
    vector<long long> totalPower(n);

    for (int i = 0; i < n; ++i) cin >> P[i];
    for (int i = 0; i < n; ++i) cin >> T[i];

    for (int i = 0; i < n; ++i) totalPower[i] = P[i] * T[i];

    sort(totalPower.begin(), totalPower.end(), greater<long long>());

    for (long long val : totalPower) cout << val << " ";
    cout << endl;

    return 0;
}
