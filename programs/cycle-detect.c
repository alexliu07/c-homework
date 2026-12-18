#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    char *name;
    int to;
} Node;
int main() {
    int n;
    scanf("%d", &n);
    Node *nodes = malloc((n + 1) * sizeof(Node));
    int *vis = calloc(n + 1, sizeof(int));
    for (int i = 1; i <= n; i++) {
        nodes[i].name = malloc(21 * sizeof(char));
        scanf("%s%d", nodes[i].name, &nodes[i].to);
    }
    int cur = 1, flag = 1;
    while (cur <= n && cur >= 1) {
        if (vis[cur]) {
            flag = 0;
            printf("%s", nodes[cur].name);
            break;
        }
        vis[cur] = 1;
        cur = nodes[cur].to;
    }
    if (flag)
        printf("-1");
    for (int i = 1; i <= n; i++) {
        free(nodes[i].name);
    }
    free(nodes);
    free(vis);
    return 0;
}