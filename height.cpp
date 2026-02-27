#include <iostream>
#include <vector>
#include <map>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> h(n), v(n);
    for (int i = 0; i < n; ++i) cin >> h[i];
    for (int i = 0; i < n; ++i) cin >> v[i];

    map<int, long long> dp;
    for (int i = 0; i < n; ++i) {
        auto it = dp.lower_bound(h[i]);
        long long max_sum = 0;
        if (it != dp.begin()) {
            --it;
            max_sum = it->second;
        }
        long long cur_sum = max_sum + v[i];
        if (dp[h[i]] < cur_sum) dp[h[i]] = cur_sum;


        auto nxt = dp.upper_bound(h[i]);
        while (nxt != dp.end() && nxt->second <= cur_sum)
            nxt = dp.erase(nxt);
    }

    long long ans = 0;
    for (auto [_, val] : dp) ans = max(ans, val);
    cout << ans << endl;
    return 0;
}
