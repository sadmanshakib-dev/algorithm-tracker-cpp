#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int n;
    long long budget;
    cin >> n >> budget;

    vector<int> price(n), qty(n);
    for (int i = 0; i < n; i++) cin >> price[i];
    for (int i = 0; i < n; i++) cin >> qty[i];

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
    for (int i = 0; i < n; i++) {
        pq.push({price[i], qty[i]});
    }

    int hats = 0;
    while (!pq.empty() && budget > 0) {
        auto [p, q] = pq.top(); pq.pop();
        int canBuy = min((long long)q, budget / p);
        hats += canBuy;
        budget -= 1LL * canBuy * p;
    }

    cout << hats << endl;
    return 0;
}
