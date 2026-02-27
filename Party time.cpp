#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long x;
    cin >> n >> x;
    vector<int> price(n), stock(n);

    for (int i = 0; i < n; ++i) cin >> price[i];
    for (int i = 0; i < n; ++i) cin >> stock[i];

    int totalHats = 0;
    for (int i = 0; i < n; ++i) {
        int canBuy = min((long long)stock[i], x / price[i]);
        totalHats += canBuy;
        x -= (long long)canBuy * price[i];
    }

    cout << totalHats << endl;
    return 0;
}
