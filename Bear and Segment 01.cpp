#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;


    int start = 0;
    while (start < s.size() && s[start] == '0') {
        start++;
    }


    int end = s.size() - 1;
    while (end >= 0 && s[end] == '0') {
        end--;
    }


    for (int i = start; i <= end; i++) {
        if (s[i] == '0') {
            cout << "NO" << endl;
            return 0;
        }
    }

    cout << "YES" << endl;
    return 0;
}

