#include <stdio.h>
#include <stdlib.h>
typedef struct Team {
    char *name;
    int *stats;
} Team;
int cmp(Team *a, Team *b, int type) {
    return (b->stats[type]) - (a->stats[type]);
}
int cmp0(const void *a, const void *b) { return cmp((Team *)a, (Team *)b, 0); }
int cmp1(const void *a, const void *b) { return cmp((Team *)a, (Team *)b, 1); }
int cmp2(const void *a, const void *b) { return cmp((Team *)a, (Team *)b, 2); }
int main() {
    int n;
    scanf("%d", &n);
    Team *teams = malloc(n * sizeof(Team));
    char *tmp = malloc(21 * sizeof(char));
    int a, b, c;
    for (int i = 0; i < n; i++) {
        teams[i].name = malloc(21 * sizeof(char));
        scanf("%s", teams[i].name);
        teams[i].stats = malloc(3 * sizeof(int));
        teams[i].stats[0] = 0;
        teams[i].stats[1] = 0;
        teams[i].stats[2] = 0;
        for (int j = 1; j <= 11; j++) {
            scanf("%s%d%d%d", tmp, &a, &b, &c);
            teams[i].stats[0] += a;
            teams[i].stats[1] += b;
            teams[i].stats[2] += c;
        }
    }
    qsort(teams, n, sizeof(Team), cmp0);
    for (int i = 0; i < n; i++) {
        printf("%s ", teams[i].name);
    }
    printf("\n");
    qsort(teams, n, sizeof(Team), cmp1);
    for (int i = 0; i < n; i++) {
        printf("%s ", teams[i].name);
    }
    printf("\n");
    qsort(teams, n, sizeof(Team), cmp2);
    for (int i = 0; i < n; i++) {
        printf("%s ", teams[i].name);
    }
    free(tmp);
    for (int i = 0; i < n; i++) {
        free(teams[i].stats);
        free(teams[i].name);
    }
    free(teams);
    return 0;
}