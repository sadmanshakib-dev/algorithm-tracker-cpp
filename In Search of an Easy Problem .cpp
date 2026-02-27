#include <bits/stdc++.h>
using namespace std;

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main() {
    int arr[4];

    for (int i = 0; i < 4; i++) {
        scanf("%d", &arr[i]);
    }


    qsort(arr, 4, sizeof(int), compare);

    int a = arr[3] - arr[0];
    int b = arr[3] - arr[1];
    int c = arr[3] - arr[2];


    printf("%d %d %d\n", a, b, c);

    return 0;
}

