#include <stdio.h>
#include <stdlib.h>
int cmp(const void *a, const void *b) { return (*(int *)a) - (*(int *)b); }
int main() {
    int n, q;
    scanf("%d%d", &n, &q);
    int *A = malloc(n * sizeof(int));
    for (int i = 0; i < n; i++)
        scanf("%d", A + i);
    int query;
    for (int i = 0; i < q; i++) {
        scanf("%d", &query);
        int *target = bsearch(&query, A, n, sizeof(int), cmp);
        if (target == NULL)
            printf("-1");
        else
            printf("%d", target - A);
        printf("\n");
    }
    free(A);
    return 0;
}