#include <stdio.h>
#define N 10001
typedef long long ll;
int wines[N][2] = {0};
int main() {
    int n, L;
    scanf("%d%d", &n, &L);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &wines[i][0]);
    }
    for (int i = 1; i <= n; i++) {
        scanf("%d", &wines[i][1]);
    }
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            if (wines[i][0] > wines[j][0]) {
                int t[2] = {wines[i][0], wines[i][1]};
                wines[i][0] = wines[j][0];
                wines[i][1] = wines[j][1];
                wines[j][0] = t[0];
                wines[j][1] = t[1];
            }
        }
    }
    ll prices = 0, cur = 0;
    int i = n;
    while (L > 0) {
        prices += wines[i][0];
        cur++;
        L--;
        if (cur == wines[i][1]) {
            i--;
            cur = 0;
        }
    }
    printf("%lld", prices);
    return 0;
}