#include <stdio.h>
#include <string.h>
#define min(a, b) ((a) < (b) ? (a) : (b))
char result[100][100] = {0};
void clear(int a, int b, int c) {
    for (int i = 1; i <= (b + c) * 2 + 1; i++) {
        for (int j = 1; j <= (a + b) * 2 + 1; j++) {
            result[i][j] = ' ';
        }
    }
}
void display(int a, int b, int c) {
    for (int i = 1; i <= (b + c) * 2 + 1; i++) {
        for (int j = 1; j <= (a + b) * 2 + 1; j++) {
            printf("%c", result[i][j]);
        }
        printf("\n");
    }
}
int main() {
    int n;
    scanf("%d", &n);
    for (int l = 1; l <= n; l++) {
        int a, b, c;
        scanf("%d%d%d", &a, &b, &c);
        clear(a, b, c);
        // /
        for (int i = 1; i <= b + c; i++) {
            int st = i >= b ? 1 : (b - i + 1);
            int ed = i > c + 1 ? (a + (b + c - i) + 1) : (a + b);
            for (int j = st; j <= ed; j++)
                result[i * 2][2 * j] = '/';
        }
        // +
        for (int i = 1; i <= b + c + 1; i++) {
            int st = i > b ? 0 : (b - i + 1);
            int ed = i > c + 1 ? (a + (b + c - i) + 1) : (a + b);
            for (int j = st; j <= ed; j++)
                result[i * 2 - 1][2 * j + 1] = '+';
        }
        // -
        for (int i = 1; i <= b + c + 1; i++) {
            if (i <= b) {
                for (int j = 1; j <= a; j++)
                    result[i * 2 - 1][2 * (b - i + j + 1)] = '-';
            } else {
                for (int j = 1; j <= a; j++)
                    result[i * 2 - 1][2 * j] = '-';
            }
        }
        // |
        for (int i = 1; i <= b + c; i++) {
            int st = i > b ? 0 : (a + b - i + 1);
            int ed = i > c ? ((a + b) - (i - c)) : (a + b);
            for (int j = st; j <= ed; j++)
                result[i * 2][j * 2 + 1] = '|';
        }
        // clear
        for (int i = 1; i <= c; i++) {
            for (int j = 1; j <= a; j++) {
                result[2 * b + 2 * i][2 * j] = ' ';
            }
        }
        display(a, b, c);
    }
    return 0;
}