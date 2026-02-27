#include <bits/stdc++.h>
using namespace std;
int min_operations(int n, int m) {
    int count = 0;

    while (m > n) {
        if (m % 2 == 0) {
            m /= 2;
        } else {
            m++;
        }
        count++;
    }

    return count + (n - m);
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    printf("%d\n", min_operations(n, m));

    return 0;
}

