#include <stdio.h>
#include <string.h>
#define N 100001
char stack[N] = {0}, line[N] = {0};
int main() {
    int n, top = 0;
    scanf("%d", &n);
    for (int l = 1; l <= n; l++) {
        memset(line, 0, sizeof(line));
        scanf("%s", line);
        int s = strlen(line);
        int flag = 1;
        for (int i = 0; i < s; i++) {
            if (line[i] == '(' || line[i] == '[' || line[i] == '{') {
                stack[top] = line[i];
                top++;
                continue;
            }
            if (top == 0) {
                flag = 0;
                break;
            }
            if (stack[top - 1] == line[i] - 1 ||
                stack[top - 1] == line[i] - 2) {
                top--;
            } else {
                flag = 0;
                break;
            }
        }
        if (flag && top == 0)
            printf("True\n");
        else
            printf("False\n");
        top = 0;
    }
    return 0;
}