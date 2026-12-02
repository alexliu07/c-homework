#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
    char *s = malloc(4096);
    fgets(s, 4096 / sizeof(char), stdin);
    int n = strlen(s);
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            if (islower(*(s + i))) {
                *(s + i) += 'A' - 'a';
            }
            printf("%c", *(s + i));
            continue;
        }
        if (*(s + i - 1) == ' ') {
            if (islower(*(s + i))) {
                *(s + i) += 'A' - 'a';
            }
        } else {
            if (isupper(*(s + i))) {
                *(s + i) += 'a' - 'A';
            }
        }
        printf("%c", *(s + i));
    }
    return 0;
}