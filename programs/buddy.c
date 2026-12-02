#include <stdio.h>
#define N 10000000
int sizeA[N] = {0}, notEmptyA[N] = {0}, a = 1;
int getMem(int m) {
    int sum = 1, n = 0;
    while (sum < m) {
        sum *= 2;
        n++;
    }
    return n;
}
void divide(int i) {
    for (int j = a; j > i + 1; j--) {
        sizeA[j] = sizeA[j - 1];
        notEmptyA[j] = notEmptyA[j - 1];
    }
    a++;
    sizeA[i] -= 1;
    sizeA[i + 1] = sizeA[i];
    notEmptyA[i + 1] = notEmptyA[i];
}
void add(int id, int m) {
    int isFind = -1;
    for (int i = 0; i < a; i++) {
        if (sizeA[i] == m && notEmptyA[i] == 0) {
            isFind = i;
            break;
        }
    }
    if (isFind == -1) {
        int tar = 0;
        for (int i = 0; i < a; i++) {
            if (sizeA[i] > m && !notEmptyA[i]) {
                tar = i;
                break;
            }
        }
        while (sizeA[tar] > m) {
            divide(tar);
        }
        notEmptyA[tar] = id;
    } else {
        notEmptyA[isFind] = id;
    }
}
int main() {
    int n, q;
    scanf("%d%d\n", &n, &q);
    sizeA[0] = n;
    for (int l = 1; l <= q; l++) {
        char op;
        scanf("%c", &op);
        if (op == 'A') {
            int id, m;
            scanf("%d%d", &id, &m);
            int bit = getMem(m);
            add(id, bit);
        } else {
            printf("%d\n", a);
            for (int i = 0; i < a; i++)
                printf("%d ", notEmptyA[i]);
            printf("\n");
        }
        scanf("%c", &op);
    }
    return 0;
}