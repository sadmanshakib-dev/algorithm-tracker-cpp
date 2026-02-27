#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class SegmentTree {
    vector<long long> tree;
    int size;

public:
    SegmentTree(int n) {
        size = n;
        tree.resize(4 * n, 0);
    }

    void update(int node, int l, int r, int idx, long long val) {
        if (l == r) {
            tree[node] = max(tree[node], val);
            return;
        }
        int mid = (l + r) / 2;
        if (idx <= mid)
            update(2 * node, l, mid, idx, val);
        else
            update(2 * node + 1, mid + 1, r, idx, val);
        tree[node] = max(tree[2 * node], tree[2 * node + 1]);
    }

    long long query(int node, int l, int r, int ql, int qr) {
        if (qr < l || r < ql) return 0;
        if (ql <= l && r <= qr) return tree[node];
        int mid = (l + r) / 2;
        return max(query(2 * node, l, mid, ql, qr),
                   query(2 * node + 1, mid + 1, r, ql, qr));
    }

    void update(int idx, long long val) {
        update(1, 0, size - 1, idx, val);
    }

    long long query(int l, int r) {
        return query(1, 0, size - 1, l, r);
    }
};

int main() {
    int n;
    cin >> n;
    vector<int> h(n), v(n);
    for (int i = 0; i < n; ++i) cin >> h[i];
    for (int i = 0; i < n; ++i) cin >> v[i];


    vector<int> sorted_h = h;
    sort(sorted_h.begin(), sorted_h.end());
    sorted_h.erase(unique(sorted_h.begin(), sorted_h.end()), sorted_h.end());

    auto get_index = [&](int x) {
        return lower_bound(sorted_h.begin(), sorted_h.end(), x) - sorted_h.begin();
    };

    int sz = sorted_h.size();
    SegmentTree seg(sz);
    long long ans = 0;

    for (int i = 0; i < n; ++i) {
        int idx = get_index(h[i]);
        long long max_val = seg.query(0, idx - 1);
        long long total = max_val + v[i];
        seg.update(idx, total);
        ans = max(ans, total);
    }

    cout << ans << endl;
    return 0;
}
