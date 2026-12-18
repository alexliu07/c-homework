#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 2000001
typedef struct Node {
    char val;
    struct Node *prev, *next, *last_same;
} Node;
int main() {
    int q;
    Node *head = malloc(sizeof(Node));
    head->prev = NULL;
    Node *tail = head, *last_lower = NULL, *last_upper = NULL;
    char *tmp = malloc(N * sizeof(char));
    scanf("%d", &q);
    for (int i = 1; i <= q; i++) {
        scanf("%s", tmp);
        if (tmp[0] == '?') {
            int k;
            scanf("%d", &k);
            Node *cur = tail;
            for (int l = 1; l <= k; l++)
                cur = cur->prev;
            for (int l = 1; l <= k; l++) {
                printf("%c", cur->val);
                cur = cur->next;
            }
            printf("\n");
        } else {
            int n = strlen(tmp);
            for (int j = 0; j < n; j++) {
                if (tmp[j] == 'm' && last_lower != NULL) {
                    if (last_lower->prev != NULL)
                        last_lower->prev->next = last_lower->next;
                    last_lower->next->prev = last_lower->prev;
                    Node *dele = last_lower;
                    last_lower = last_lower->last_same;
                    free(dele);
                    continue;
                } else if (tmp[j] == 'M' && last_upper != NULL) {
                    if (last_upper->prev != NULL)
                        last_upper->prev->next = last_upper->next;
                    last_upper->next->prev = last_upper->prev;
                    Node *dele = last_upper;
                    last_upper = last_upper->last_same;
                    free(dele);
                    continue;
                }
                if (tmp[j] == 'm' || tmp[j] == 'M')
                    continue;
                tail->next = malloc(sizeof(Node));
                tail->next->prev = tail;
                tail->val = tmp[j];
                if (tmp[j] >= 'a' && tmp[j] <= 'z') {
                    tail->last_same = last_lower;
                    last_lower = tail;
                } else {
                    tail->last_same = last_upper;
                    last_upper = tail;
                }
                tail = tail->next;
            }
        }
    }
    return 0;
}