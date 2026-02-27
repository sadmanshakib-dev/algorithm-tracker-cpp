#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int b, p, f;
        cin >> b >> p >> f;

        int h, c;
        cin >> h >> c;

        int max_profit = 0;

        if (h > c) {
            int burgers_made = min(p, b / 2);
            max_profit += burgers_made * h;
            b -= burgers_made * 2;

            int chicken_made = min(f, b / 2);
            max_profit += chicken_made * c;
        } else {
            int chicken_made = min(f, b / 2);
            max_profit += chicken_made * c;
            b -= chicken_made * 2;

            int burgers_made = min(p, b / 2);
            max_profit += burgers_made * h;
        }

        cout << max_profit << endl;
    }

    return 0;
}
