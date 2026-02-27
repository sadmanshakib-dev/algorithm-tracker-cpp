#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, d, r;

    while (cin >> n >> d >> r, n || d || r) {
        vector<int> morning(n), evening(n);

        for (int i = 0; i < n; i++) cin >> morning[i];
        for (int i = 0; i < n; i++) cin >> evening[i];

        sort(morning.begin(), morning.end());
        sort(evening.rbegin(), evening.rend());

        int totalOvertimeCost = 0;

        for (int i = 0; i < n; i++) {
            int totalHours = morning[i] + evening[i];
            if (totalHours > d) {
                totalOvertimeCost += (totalHours - d) * r;
            }
        }

        cout << totalOvertimeCost << endl;
    }

    return 0;
}
