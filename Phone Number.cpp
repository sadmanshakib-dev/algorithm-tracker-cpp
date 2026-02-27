#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;

    string s;
    cin >> s;

    int count_eights = 0;
    for (char c : s) {
        if (c == '8') {
            count_eights++;
        }
    }

    cout << min(count_eights, n / 11) << endl;

    return 0;
}
