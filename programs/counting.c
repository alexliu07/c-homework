#include <stdio.h>
#define N 200
char table[N][N] = {0};
int r, c, sum = 0;
void explore(int x1, int x2, int y, int type) {
    if (x1 == 0 || x2 == c + 1 || y == r + 1)
        return;
    if (x2 - x1 == 1 && !type) {
        sum++;
        return;
    }
    if (type && table[y + 1][x1 - 1] == '/' && table[y + 1][x2 + 1] == '\\') {
        explore(x1 - 1, x2 + 1, y + 1, type);
    }
    if (type && table[y + 1][x1] == '\\' && table[y + 1][x2] == '/') {
        explore(x1, x2, y + 1, !type);
    }
    if (!type && table[y + 1][x1 + 1] == '\\' && table[y + 1][x2 - 1] == '/') {
        explore(x1 + 1, x2 - 1, y + 1, type);
    }
}
int main() {
    char tmp;
    scanf("%d%d", &r, &c);
    scanf("%c", &tmp);
    for (int i = 1; i <= r; i++) {
        for (int j = 1; j <= c; j++) {
            scanf("%c", &table[i][j]);
        }
        scanf("%c", &tmp);
    }
    for (int i = 1; i <= r; i++) {
        for (int j = 1; j < c; j++) {
            if (table[i][j] == '/' && table[i][j + 1] == '\\') {
                explore(j, j + 1, i, 1);
            }
        }
    }
    printf("%d", sum);
    return 0;
}