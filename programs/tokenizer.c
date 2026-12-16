#include <stdio.h>
#include <string.h>
#define N 40000
char inputs[N] = {0}, output[N] = {0}, word[N] = {0};
const char reserves[16][8] = {"const",  "int",     "float", "double",
                              "long",   "static",  "void",  "char",
                              "extern", "return",  "break", "enum",
                              "struct", "typedef", "union", "goto"};
const char operators[11][3] = {
    "+", "-", "*", "/", "=", "==", "!=", ">=", "<=", "<", ">"};
const char div[2] = ";";
char *strs[N];
int o = 0, n = 1, t = 1;
void pre_print(char *s) {
    int n = strlen(s);
    strncpy(output + o, s, n);
    o += n;
}
int isReserved(char *s) {
    int n = strlen(s);
    for (int i = 0; i < 16; i++) {
        if (n != strlen(reserves[i]))
            continue;
        int flag = 1;
        for (int j = 0; j < n; j++) {
            if (s[j] != reserves[i][j]) {
                flag = 0;
                break;
            }
        }
        if (flag)
            return 1;
    }
    return 0;
}
int isInteger(char *s) {
    for (int i = 0; i < strlen(s); i++) {
        if (s[i] < '0' || s[i] > '9')
            return 0;
    }
    return 1;
}
int isFloat(char *s) {
    int isDot = 0, isNum = 0;
    for (int i = 0; i < strlen(s); i++) {
        if (s[i] == '.') {
            if (isDot)
                return 0;
            isDot = 1;
        } else if (s[i] < '0' || s[i] > '9')
            return 0;
        else
            isNum = 1;
    }
    return isDot && isNum;
}
int isOperator(char *s) {
    int n = strlen(s);
    for (int i = 0; i < 11; i++) {
        if (n != strlen(operators[i]))
            continue;
        int flag = 1;
        for (int j = 0; j < n; j++) {
            if (s[j] != operators[i][j]) {
                flag = 0;
                break;
            }
        }
        if (flag)
            return 1;
    }
    return 0;
}
int isVariable(char *s) {
    if (s[0] >= '0' && s[0] <= '9')
        return 0;
    for (int i = 0; i < strlen(s); i++) {
        if (!((s[i] >= '0' && s[i] <= '9') || (s[i] >= 'a' && s[i] <= 'z') ||
              (s[i] >= 'A' && s[i] <= 'Z') || s[i] == '_'))
            return 0;
    }
    return 1;
}
int isEmpty(char *s) {
    for (int i = 0; i < strlen(s); i++) {
        if (s[i] != ' ' && s[i] != 0)
            return 0;
    }
    return 1;
}
int main() {
    inputs[0] = ' ';
    while (scanf("%c", &inputs[t]) != -1) {
        if (inputs[t] == '\n')
            inputs[t] = ' ';
        if (inputs[t] == ';') {
            inputs[t + 1] = ' ';
            t++;
        }
        t++;
    }
    char *token = strtok(inputs, div);
    strs[0] = token;
    while (token != NULL) {
        token = strtok(NULL, div);
        strs[n] = token;
        n++;
    }
    n--;
    if (!isEmpty(strs[n - 1])) {
        printf("Compile Error");
        return 0;
    }
    int flag = 0;
    for (int i = 0; i < n-1; i++) {
        char *p = strs[i];
        int offset, isFirst = 1;
        while (sscanf(p, "%s%n", word, &offset) != -1) {
            if (!isFirst)
                pre_print(" ");
            if (isReserved(word))
                pre_print("reserved");
            else if (isInteger(word))
                pre_print("integer");
            else if (isFloat(word))
                pre_print("float");
            else if (isOperator(word))
                pre_print("operator");
            else if (isVariable(word))
                pre_print("variable");
            else {
                flag = 1;
                break;
            }
            if (isFirst)
                isFirst = 0;
            p += offset;
        }
        if (flag)
            break;
        pre_print("\n");
    }
    if (flag)
        printf("Compile Error");
    else
        printf("%s", output);
    return 0;
}