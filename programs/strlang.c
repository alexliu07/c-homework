#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 500001
#define M 1000001
typedef struct {
    char typeA, typeB;
    char *stringA;
    char *stringB;
    int numA, numB;
} Command;
int main() {
    int n;
    scanf("%d", &n);
    char *a = malloc(M * sizeof(char));
    char *b = malloc(M * sizeof(char));
    Command *cmds = malloc(n * sizeof(Command));
    for (int i = 0; i < n; i++) {
        char *tmp = malloc(N * sizeof(char));
        cmds[i].stringA = malloc(N * sizeof(char));
        cmds[i].stringB = malloc(N * sizeof(char));
        scanf("%s", tmp);
        int m = strlen(tmp);
        int t = 0, k = 0;
        for (int j = 0; j < m - 1; j++) {
            if (j == 0) {
                cmds[i].typeA = tmp[j];
                j++;
                continue;
            }
            if (tmp[j] == ']') {
                cmds[i].stringA[t] = '\0';
                cmds[i].numA = t;
                cmds[i].typeB = tmp[j + 1];
                j += 2;
                k = 1;
                t = 0;
                continue;
            }
            if (k == 0) {
                cmds[i].stringA[t] = tmp[j];
            } else {
                cmds[i].stringB[t] = tmp[j];
            }
            t++;
        }
        cmds[i].numB = t;
        cmds[i].stringB[t] = '\0';
        free(tmp);
    }
    scanf("%s", a);
    int m = strlen(a);
    while (1) {
        int flag = 0;
        for (int i = 0; i < n; i++) {
            char *s1 = cmds[i].stringA;
            char *s2 = cmds[i].stringB;
            char type1 = cmds[i].typeA;
            char type2 = cmds[i].typeB;
            int n1 = cmds[i].numA, n2 = cmds[i].numB;
            char *first;
            if (type1 == '.') {
                first = strstr(a, s1);
            } else if (type1 == '^') {
                first = m < n1 ? NULL : (memcmp(a, s1, n1) == 0 ? a : NULL);
            } else if (type1 == '$') {
                first = m < n1 ? NULL
                               : (memcmp(a + m - n1, s1, n1) == 0 ? a + m - n1
                                                                  : NULL);
            }
            if (first == NULL)
                continue;
            flag = 1;
            int pos = first - a;
            int p = m - pos - n1;
            int new_length = m - n1 + n2;
            if (type2 == '.') {
                memcpy(b, a, pos);
                memcpy(b + pos, s2, n2);
                memcpy(b + pos + n2, first + n1, p);
            } else if (type2 == '^') {
                memcpy(b, s2, n2);
                memcpy(b + n2, a, pos);
                memcpy(b + n2 + pos, first + n1, p);
            } else if (type2 == '$') {
                memcpy(b, a, pos);
                memcpy(b + pos, first + n1, p);
                memcpy(b + pos + p, s2, n2);
            }
            b[new_length] = '\0';
            char *x = a;
            a = b;
            b = x;
            m = new_length;
            // printf("%s\n", a);
            break;
        }
        if (flag == 0)
            break;
    }
    printf("%s", a);
    for (int i = 0; i < n; i++) {
        free(cmds[i].stringA);
        free(cmds[i].stringB);
    }
    free(a);
    free(b);
    free(cmds);
    return 0;
}