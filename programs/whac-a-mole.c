#include <stdio.h>
#include <stdlib.h>
#define N 1000
#define INF 0x7fffffff
int table[N][N] = {0};
int result[N * N][2] = {0}, r = 0, mVal = -INF;
int main() {
    int n, m, d;
    scanf("%d%d%d", &n, &m, &d);
    for (int i = 1 + d; i <= n + d; i++) {
        for (int j = 1 + d; j <= m + d; j++) {
            scanf("%d", &table[i][j]);
        }
    }
    for (int i = 1 + d; i <= n + d; i++) {
        int val = 0;
        for (int p = i - d; p <= i + d; p++) {
            for (int q = 1+abs(i-p); q <= 1+d*2-abs(i-p); q++) {
                val += table[p][q];
            }
        }
        if (val >= mVal) {
            if (val > mVal) {
                mVal = val;
                r = 0;
            }
            result[r][0] = i;
            result[r][1] = 1 + d;
            r++;
        }
        for (int j = 2 + d; j <= m + d; j++) {
            for (int p = i - d; p <= i + d; p++) {
                val -= table[p][(j-1)-(d-abs(i-p))];
            }
            for (int p = i - d; p <= i + d; p++) {
                val += table[p][j+(d-abs(i-p))];
            }
            if (val >= mVal) {
                if (val > mVal) {
                    mVal = val;
                    r = 0;
                }
                result[r][0] = i;
                result[r][1] = j;
                r++;
            }
        }
    }
    printf("%d %d\n", mVal, r);
    for (int i = 0; i < r; i++) {
        printf("%d %d\n", result[i][0] - d, result[i][1] - d);
    }
    return 0;
}