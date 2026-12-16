#include <stdio.h>
#include <string.h>
#define N 10001
char line[N] = {0};
char *strs[5];
int str2num(char *s) {
    int n = strlen(s);
    int res = 0;
    for (int i = 0; i < n; i++) {
        res *= 10;
        res += s[i] - '0';
    }
    return res;
}
int main() {
    int T;
    char div[2] = ";";
    scanf("%d", &T);
    while (T--) {
        scanf("%s", line);
        for (int i = 0; i < 5; i++) {
            strs[i] = strtok(i == 0 ? line : NULL, div);
        }
        int i = 0, j = 0, k = 0;
        int n = strlen(strs[0]), m = strlen(strs[1]);
        int ds1 = str2num(strs[2]), ds2 = str2num(strs[3]),
            size = str2num(strs[4]);
        while ((i < n || j < m) && (k < size - 1)) {
            int tmp = ds1;
            while ((tmp--) && i < n && k < size - 1) {
                printf("%c", strs[0][i]);
                i++;
                k++;
            }
            tmp = ds2;
            while ((tmp--) && j < m && k < size - 1) {
                printf("%c", strs[1][j]);
                j++;
                k++;
            }
        }
        printf("\n");
    }
    return 0;
}