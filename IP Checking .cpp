
#include <iostream>
using namespace std;

void solve() {
    int t;
    cin >> t;

    while (t--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;


        if (a >= 0 && a <= 127) {
            cout << "Class A\n";
        } else if (a >= 128 && a <= 191) {
            cout << "Class B\n";
        } else if (a >= 192 && a <= 223) {
            cout << "Class C\n";
        } else if (a >= 224 && a <= 239) {
            cout << "Class D\n";
        } else {
            cout << "Class E\n";
        }
    }
}

int main() {
    solve();
    return 0;
}
