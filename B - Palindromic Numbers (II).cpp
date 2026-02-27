#include<bits/stdc++.h>
using namespace std;
int isPalindrome(char s[]) {
    int len = strlen(s);
    for (int i = 0; i < len / 2; i++) {
        if (s[i] != s[len - i - 1])
            return 0;
    }
    return 1;
}

int main() {
    int T;
    scanf("%d", &T);

    for (int t = 1; t <= T; t++) {
        char s[21];
        scanf("%s", s);

        if (isPalindrome(s))
            printf("Case %d: Yes\n", t);
        else
            printf("Case %d: No\n", t);
    }

    return 0;
}
