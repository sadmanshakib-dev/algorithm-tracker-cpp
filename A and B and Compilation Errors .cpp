#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    int setA[100000], setB[100000];
    int commonCount = 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &setA[i]);
    }

    for (int i = 0; i < m; i++) {
        scanf("%d", &setB[i]);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (setA[i] == setB[j]) {
                commonCount++;
                break;
            }
        }
    }

    printf("%d\n", commonCount);

    return 0;
}
