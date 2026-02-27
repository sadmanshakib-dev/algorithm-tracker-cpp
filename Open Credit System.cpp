#include <iostream>
#include <vector>
#include <limits.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> scores(n);
        for (int i = 0; i < n; i++) {
            cin >> scores[i];
        }

        int max_score = scores[0];
        int max_diff = INT_MIN;

        for (int i = 1; i < n; i++) {
            max_diff = max(max_diff, max_score - scores[i]);
            max_score = max(max_score, scores[i]);
        }

        cout << max_diff << endl;
    }

    return 0;
}

