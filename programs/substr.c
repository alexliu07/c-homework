#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 100005
int main() {
    char *t = malloc(N * sizeof(char));
    char *s = malloc(N * sizeof(char));
    scanf("%s", s);
    scanf("%s", t);
    int n = strlen(s), m = strlen(t);
    for (int i = 0; i <= n - m; i++) {
        int flag = 1;
        for (int j = 0; j < m; j++) {
            if (*(s + i + j) != *(t + j)) {
                flag = 0;
                break;
            }
        }
        if (flag)
            printf("%d ", i);
    }
    return 0;
}