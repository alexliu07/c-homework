#include <stdio.h>
int main() {
    unsigned int x;
    scanf("%x", &x);
    int *a = (int *)&x;
    float *b = (float *)&x;
    printf("%d\n%u\n%.6f\n%.3e", *a, x, *b, *b);
    return 0;
}