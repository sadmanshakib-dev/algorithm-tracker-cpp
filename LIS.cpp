#include <bits/stdc++.h>
using namespace std;

vector<int> longest_increasing_subsequence(vector<int>& A, int N) {
    vector<int> dp, index_map, parent(N, -1);
    vector<int> position(N, -1);

    for (int i = 0; i < N; i++) {
        auto it = lower_bound(dp.begin(), dp.end(), A[i]);
        int pos = it - dp.begin();

        if (it == dp.end()) {
            dp.push_back(A[i]);
            index_map.push_back(i);
        } else {
            *it = A[i];
            index_map[pos] = i;
        }

        position[i] = (pos > 0) ? index_map[pos - 1] : -1;
    }

    int lis_length = dp.size();
    vector<int> lis_indices;
    int current_index = index_map.back();
    while (current_index != -1) {
        lis_indices.push_back(current_index + 1);
        current_index = position[current_index];
    }
    reverse(lis_indices.begin(), lis_indices.end());

    cout << lis_length << "\n";
    for (int idx : lis_indices) {
        cout << idx << " ";
    }
    cout << "\n";

    return lis_indices;
}

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    longest_increasing_subsequence(A, N);
    return 0;
}

