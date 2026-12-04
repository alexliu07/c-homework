#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 2000
int main() {
    int n;
    char *a = malloc(N * sizeof(char)), *b = malloc(N * sizeof(char));
    memset(a, 0, N * sizeof(char));
    memset(b, 0, N * sizeof(char));
    scanf("%d", &n);
    *a = '.';
    *(a + 1) = '.';
    *(a + 2) = '.';
    *b = '.';
    *(b + 1) = '.';
    *(b + 2) = '.';
    scanf("%s", a + 3);
    int s = strlen(a);
    *(a + s) = '.';
    *(a + s + 1) = '.';
    *(a + s + 2) = '.';
    *(b + s) = '.';
    *(b + s + 1) = '.';
    *(b + s + 2) = '.';
    s = strlen(a);
    for (int i = 1; i <= n; i++) {
        for (int j = 3; j < s - 3; j++) {
            int *cnt = malloc(2 * sizeof(int));
            memset(cnt, 0, 2 * sizeof(int));
            for (int k = j - 3; k <= j + 3; k++) {
                if (k == j)
                    continue;
                if (*(a + k) != '.')
                    (*(cnt + (*(a + k)) - 'A'))++;
            }
            if (*(a + j) == '.') {
                if (*cnt >= 2 && *cnt <= 4 && *(cnt + 1) == 0)
                    *(b + j) = 'A';
                else if (*(cnt + 1) >= 2 && *(cnt + 1) <= 4 && *cnt == 0)
                    *(b + j) = 'B';
                else
                    *(b + j) = '.';
            } else {
                if (*(cnt + (*(a + j) - 'A' + 1) % 2) > 0 ||
                    *(cnt + *(a + j) - 'A') >= 5 ||
                    *(cnt + *(a + j) - 'A') <= 1)
                    *(b + j) = '.';
                else
                    *(b + j) = *(a + j);
            }
        }
        strncpy(a, b, s);
    }
    for (int i = 3; i < s - 3; i++) {
        printf("%c", *(a + i));
    }
    return 0;
}
