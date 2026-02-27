#include<bits/stdc++.h>
using namespace std;

bool canClimb(const vector<int>& rungs, int k) {
    int current = 0;
    for (int height : rungs) {
        int jump = height - current;
        if (jump > k) return false;
        if (jump == k) k--;
        current = height;
    }
    return true;
}

int findMinK(const vector<int>& rungs) {
    int low = 1, high = rungs.back(), mid, ans;
    while (low <= high) {
        mid = (low + high) / 2;
        if (canClimb(rungs, mid)) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}

int main() {
    int T, n;
    cin >> T;
    for (int t = 1; t <= T; ++t) {
        cin >> n;
        vector<int> rungs(n);
        for (int i = 0; i < n; ++i) cin >> rungs[i];
        cout << "Case " << t << ": " << findMinK(rungs) << "\n";
    }
    return 0;
}
