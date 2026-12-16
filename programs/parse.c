#include <stdio.h>
#include <string.h>
#define N 2000
char argv[N] = {0}, rulel[N] = {0}, tmp[N] = {0}, output[N] = {0};
int rule[N] = {0}, m = 0, rules[N] = {0}, o = 0;
void pre_print(char *content, int n) {
    strncpy(output + o, content, n);
    output[o + n] = '\n';
    o += n + 1;
}
void clear() {
    memset(tmp, 0, sizeof(tmp));
    memset(argv, 0, sizeof(argv));
}
int main() {
    scanf("%s", rulel);
    for (int i = 0; i < strlen(rulel); i++) {
        rule[m] = rulel[i];
        m++;
        if (i < strlen(rulel) - 1 && rulel[i + 1] == ':') {
            rules[rulel[i]] = 2;
            i++;
        } else {
            rules[rulel[i]] = 1;
        }
    }
    int isF = 1, flag = 0;
    char error;
    while (scanf("%s", tmp) != -1) {
        int n = strlen(tmp);
        if (isF) {
            pre_print(tmp, n);
            isF = 0;
            clear();
            continue;
        }
        if (tmp[0] != '-' || strlen(tmp) == 1) {
            clear();
            continue;
        }
        if (!rules[tmp[1]]) {
            error = tmp[1];
            flag = 1;
            break;
        }
        if (rules[tmp[1]] == 1) {
            pre_print(tmp + 1, n - 1);
        } else {
            int r = scanf("%s", argv);
            if (r == -1) {
                flag = 2;
                error = tmp[1];
                break;
            }
            char new[N] = {0};
            new[0] = tmp[1];
            new[1] = '=';
            strncpy(new + 2, argv, strlen(argv));
            pre_print(new, strlen(new));
        }
        clear();
    }
    char div[2] = "\n";
    if (flag == 1) {
        char *program = strtok(output, div);
        printf("%s: invalid option -- '%c'", program, error);
    } else if (flag == 2) {
        char *program = strtok(output, div);
        printf("%s: option requires an argument -- '%c'", program, error);
    } else {
        printf("%s", output);
    }
    return 0;
}