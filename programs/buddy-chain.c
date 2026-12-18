#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int size, id;
    struct Node *next;
} Node;
Node *find(Node *first, int size) {
    Node *cur = first;
    while (1) {
        if (cur->id == 0 && cur->size == size)
            return cur;
        if (cur->next == NULL)
            break;
        cur = cur->next;
    }
    cur = first;
    while (1) {
        if (cur->id == 0 && cur->size > size)
            return cur;
        if (cur->next == NULL)
            break;
        cur = cur->next;
    }
    return NULL;
}
void divide(Node *target, int size, int *total) {
    Node *next = target->next;
    target->next = malloc(sizeof(Node));
    target->next->size = target->size - 1;
    target->size--;
    target->next->id = 0;
    target->next->next = next;
    (*total)++;
    if (target->size > size)
        divide(target, size, total);
}
int get_mem(int size) {
    if (size == 0)
        return 0;
    int result = 1, times = 0;
    while (result < size) {
        result *= 2;
        times++;
    }
    return times;
}
void clean(Node *node) {
    if (node->next != NULL)
        clean(node->next);
    free(node);
}
int main() {
    int n, q, total = 1, id, m;
    scanf("%d%d", &n, &q);
    Node *first = malloc(sizeof(Node));
    first->size = n;
    first->id = 0;
    first->next = NULL;
    char op[2] = {0};
    for (int l = 1; l <= q; l++) {
        scanf("%s", op);
        if (op[0] == 'A') {
            scanf("%d%d", &id, &m);
            int size = get_mem(m);
            Node *result = find(first, size);
            if (result->size > size)
                divide(result, size, &total);
            result->id = id;
        } else if (op[0] == 'Q') {
            Node *cur = first;
            printf("%d\n", total);
            while (1) {
                printf("%d ", cur->id);
                if (cur->next == NULL)
                    break;
                cur = cur->next;
            }
            printf("\n");
        }
    }
    clean(first);
    return 0;
}