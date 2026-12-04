#include <stdio.h>
#define N 602
char table[N][N][N] = {0};
int main() {
    int n, qPos[3] = {0};
    scanf("%d\n", &n);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            for (int k = 1; k <= n; k++) {
                scanf("%c", &table[i][j][k]);
                if (table[i][j][k] == '?') {
                    qPos[0] = i;
                    qPos[1] = j;
                    qPos[2] = k;
                }
            }
        }
    }
    int flag = 0;
    int movx[6] = {1, -1, 0, 0, 0, 0};
    int movy[6] = {0, 0, 1, -1, 0, 0};
    int movz[6] = {0, 0, 0, 0, 1, -1};
    // ?为数字
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            for (int k = 1; k <= n; k++) {
                int sum = 0;
                if (table[i][j][k] == '*')
                    continue;
                for (int l = 0; l < 6; l++) {
                    if (table[i + movx[l]][j + movy[l]][k + movz[l]] == '*')
                        sum++;
                }
                if (table[i][j][k] == '?') {
                    table[i][j][k] = sum + '0';
                    continue;
                }
                if (sum != table[i][j][k] - '0') {
                    flag = 1;
                    break;
                }
            }
            if (flag)
                break;
        }
        if (flag)
            break;
    }
    if (!flag)
        printf("valid\n%c", table[qPos[0]][qPos[1]][qPos[2]]);
    else {
        // ?为地雷
        flag = 0;
        table[qPos[0]][qPos[1]][qPos[2]] = '*';
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                for (int k = 1; k <= n; k++) {
                    int sum = 0;
                    if (table[i][j][k] == '*')
                        continue;
                    for (int l = 0; l < 6; l++) {
                        if (table[i + movx[l]][j + movy[l]][k + movz[l]] == '*')
                            sum++;
                    }
                    if (sum != table[i][j][k] - '0') {
                        if(!flag){
                            printf("invalid\n");
                            flag = 1;
                        }
                        printf("%d %d %d\n",i,j,k);
                    }
                }
            }
        }
        if(!flag)printf("valid\n*");
    }
    return 0;
}