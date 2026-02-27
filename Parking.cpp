#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> positions(n);
        for (int i = 0; i < n; i++) {
            cin >> positions[i];
        }

        int min_pos = *min_element(positions.begin(), positions.end());
        int max_pos = *max_element(positions.begin(), positions.end());

        int min_distance = (max_pos - min_pos) * 2;
        cout << min_distance << endl;
    }

    return 0;
}

