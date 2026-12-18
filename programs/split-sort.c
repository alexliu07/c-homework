#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 20000
int cmp(const void *a, const void *b) {
    return strcmp(*(char **)a, *(char **)b);
}
int main() {
    char *line = malloc(N * sizeof(char));
    char *split = malloc(sizeof(char));
    scanf("%s%s", line, split);
    char *words[100] = {0};
    char *tok = strtok(line, split);
    int m = 0;
    while (tok != NULL) {
        words[m] = tok;
        m++;
        tok = strtok(NULL, split);
    }
    qsort(words, m, sizeof(char *), cmp);
    for (int i = 0; i < m; i++) {
        printf("%s\n", words[i]);
    }
    return 0;
}