#include <iostream>
#include <cmath>
using namespace std;

int main() {
    string s;
    cin >> s;

    int total_rotations = 0;
    char current_position = 'a';

    for (char target : s) {
        int clockwise = abs(target - current_position);
        int counterclockwise = 26 - clockwise;
        total_rotations += min(clockwise, counterclockwise);
        current_position = target;
    }

    cout << total_rotations << endl;
    return 0;
}
