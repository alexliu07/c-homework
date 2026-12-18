#include <stdio.h>
#include <stdlib.h>
#define max(a, b) ((a) > (b) ? (a) : (b))
int main() {
    int p1, p2;
    char *name = malloc(11 * sizeof(char));
    scanf("%d%d%s", &p1, &p2, name);

    p1++;
    p2++;
    int *a = malloc(p1 * sizeof(int));
    int *b = malloc(p2 * sizeof(int));
    for (int i = 0; i < p1; i++)
        scanf("%d", &a[i]);
    for (int i = 0; i < p2; i++)
        scanf("%d", &b[i]);
    int n = max(p1, p2);
    int *r1 = calloc(n, sizeof(int));
    int *r2 = calloc(n, sizeof(int));
    int i = p1 - 1, j = p2 - 1, k = n - 1;
    while (i >= 0 || j >= 0) {
        if (i >= 0) {
            r1[k] += a[i];
            r2[k] += a[i];
        }
        if (j >= 0) {
            r1[k] += b[j];
            r2[k] -= b[j];
        }
        i--;
        j--;
        k--;
    }
    int n3 = p1 + p2 - 1;
    int *r3 = calloc(n3, sizeof(int));
    for (int i = 0; i < p1; i++) {
        for (int j = 0; j < p2; j++) {
            r3[i + j] += a[i] * b[j];
        }
    }
    for (int i = 0; i < n; i++) {
        if (r1[i] == 0)
            continue;
        if (i > 0 && r1[i] > 0)
            printf("+");
        if (r1[i] == -1)
            printf("-");
        if (r1[i] == -1 && i == n - 1)
            printf("1");
        if (r1[i] != -1 && r1[i] != 1)
            printf("%d", r1[i]);
        if (i < n - 1)
            printf("%s", name);
        if (i < n - 2)
            printf("^%d", n - i - 1);
    }
    printf("\n");
    for (int i = 0; i < n; i++) {
        if (r2[i] == 0)
            continue;
        if (i > 0 && r2[i] > 0)
            printf("+");
        if (r2[i] == -1)
            printf("-");
        if (r1[i] == -1 && i == n - 1)
            printf("1");
        if (r2[i] != -1 && r2[i] != 1)
            printf("%d", r2[i]);
        if (i < n - 1)
            printf("%s", name);
        if (i < n - 2)
            printf("^%d", n - i - 1);
    }
    printf("\n");
    for (int i = 0; i < n3; i++) {
        if (r3[i] == 0)
            continue;
        if (i > 0 && r3[i] > 0)
            printf("+");
        if (r3[i] == -1)
            printf("-");
        if (i == n3 - 1 && r3[i] == -1)
            printf("1");
        if (r3[i] != -1 && r3[i] != 1)
            printf("%d", r3[i]);
        if (i < n3 - 1)
            printf("%s", name);
        if (i < n3 - 2)
            printf("^%d", n3 - i - 1);
    }
    free(a);
    free(b);
    free(r1);
    free(r2);
    free(r3);
    free(name);
    return 0;
}