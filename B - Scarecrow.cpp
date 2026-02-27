#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;
    for (int t = 1; t <= T; t++) {
        int n;
        string field;
        cin >> n >> field;

        int scarecrows = 0;
        for (int i = 0; i < n; i++) {
            if (field[i] == '.') {
                scarecrows++;
                i += 2;
            }
        }

        cout << "Case " << t << ": " << scarecrows << endl;
    }
    return 0;
}

