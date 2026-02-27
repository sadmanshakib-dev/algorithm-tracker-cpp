#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int T; // Number of test cases
    cin >> T;

    for (int t = 1; t <= T; ++t) {
        int N;
        cin >> N; // Number of creatures

        vector<int> speeds(N);
        for (int i = 0; i < N; ++i) {
            cin >> speeds[i];
        }

        // Find the maximum speed
        int min_speed = *max_element(speeds.begin(), speeds.end());

        // Print result in required format
        cout << "Case " << t << ": " << min_speed << endl;
    }

    return 0;
}

