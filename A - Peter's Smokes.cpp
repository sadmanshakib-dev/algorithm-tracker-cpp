#include <iostream>
using namespace std;

int main() {
    int n, k;
    while (cin >> n >> k) {
        int total_smoked = n;
        int butts = n;

        while (butts >= k) {
            int new_cigarettes = butts / k;
            total_smoked += new_cigarettes;
            butts = butts % k + new_cigarettes;
        }

        cout << total_smoked << endl;
    }
    return 0;
}
