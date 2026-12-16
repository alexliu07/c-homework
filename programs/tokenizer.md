# 不简单的词法分析器 (tokenizer.c)

- **竞赛**：2026-8-pointers-strings-计分作业
- **题目 ID**：201
- **时间限制**：100 ms ｜ **内存限制**：256000 KiB
- **原题链接**：[http://njuoj.skylare.me:9036/contest/34/problem/201](http://njuoj.skylare.me:9036/contest/34/problem/201)

## 题目描述

> 出题人：孙博文
>
> 验题人：2022 级全体学生、李薛成（Hacker）
>
> Sakiyary 在 2023 年将测试数据点从 8 个加强到 10 个，在 2024 年加强到 50 个。

蚂蚁蚂蚁做 OJ 每天都会遇到新的 Compile Error，他希望你帮他报仇：OJ 给你一段代码，你给它判 Compile Error。这一次，终于轮到你了！

为了编译程序，我们第一步是要分析程序的每一个单词，把字符串序列转换为单词序列。

设定一种 y 语言，以英文分号 `;` 作为语句的分界，以空格作为单词的分界，所有语句必须以 `;` 结尾。其单词具有如下几种形式：

1、保留字 (**reserved**)。设定有16种，分别是 const, int, float, double, long, static, void, char, extern, return, break, enum, struct, typedef, union, goto；

2、整数 (**integer**)。负号不属于整数的一部分，负号应为运算符，且负号不应与整数直接相连；

3、浮点数 (**float**)。负号不属于浮点数的一部分，同上。形如 1. 和 .1 的也算是浮点数，但单个 . 不属于浮点数；

4、运算符 (**operator**)。设定11种，分别是 +, -, *, /, =, ==, !=, >=, <=, >, <；

5、变量 (**variable**)。由字母、数字、下划线组成，但不能以数字开头。

要求：每条语句输出一行，给出语句的分析结果；

一条语句的分析结果中，各成分以 **$[1,~4093]$ 个特定空白符（仅限 `\n` 与空格**隔开。

**语句之间可能存在 $[0,~4094]$ 个特定空白符（仅限 `\n` 与空格）。**

如果存在不符合约定的成分，则输出 `Compile Error`。

不符合约定的成分例子比较多，详见样例 2（其每一行均不符合约定），比如：

```cpp
1..1;    // 浮点数不能有两个小数点
-1;      // 约定中整数不含负号
2a;      // 变量开头不是数字
a || b;  // 约定中没有 || 运算符
114514   // 分号缺失
```

## 输入格式

不定长的字符串，小于 $4096$ 字节，表示一段程序。

句子成分的长度均**只受总长度限制**。想想整数！想想浮点数！想想空语句！想想 `Compile Error` 的情况！

**保证字符串中不会出现除 `\n` 与空格之外的空白符。**

保证字符串不会**仅**含空白符。

## 输出格式

多行，每行分析一条语句，保证输出字符总长度在 $20000$ 字节以内。

如果整个程序中有任何不符合约定的地方，**仅**输出 `Compile Error`。

输出时，每一行末尾多余的空格与最后一行末尾多余的 `\n` 均不会是答案错误的原因，评测机会自动忽略；但其他地方的空格与 `\n` 不会被忽略，可能造成答案错误！

## 样例

### 样例 1

**输入**

```text
const int a = 1;float b = a + 1.1;
int a ; float b;
```

**输出**

```text
reserved reserved variable operator integer
reserved variable operator variable operator float
reserved variable
reserved variable
```

### 样例 2

**输入**

```text
int a = true || false;
b = 2a + b;
1..0;
-1;
-0.1;
int a = -1;
c = -c;
.;
1.1.1;
abc
```

**输出**

```text
Compile Error
```

### 样例 3

**输入**

```text
1 2 3 4 5;
double d = 34.324823748923642234234823764827346234239472398709825729386752439085610198236740584635092843;
```

**输出**

```text
integer integer integer integer integer
reserved variable operator float
```

### 样例 4

**输入**

```text
char ch; return 
true; return      0;
```

**输出**

```text
reserved variable
reserved variable
reserved integer
```

### 样例 5

**输入**

```text
1 + 1 - 1 * 1 / 1 = 1 == 1 != 1 >= 1 <= 1 > 1 < 1 + - * / !=;
```

**输出**

```text
integer operator integer operator integer operator integer operator integer operator integer operator integer operator integer operator integer operator integer operator integer operator integer operator operator operator operator operator 
```

### 样例 6

**输入**

```text
const int float double long static void char extern return break enum struct typedef union goto;
```

**输出**

```text
reserved reserved reserved reserved reserved reserved reserved reserved reserved reserved reserved reserved reserved reserved reserved reserved
```

### 样例 7

**输入**

```text
int a ;extern; float b;;;;a;
1;
return;return;return;return;
int a;int a; int a ; int a ;int a;
```

**输出**

```text
reserved variable 
reserved 
reserved variable 



variable 
integer 
reserved 
reserved 
reserved 
reserved 
reserved variable 
reserved variable 
reserved variable 
reserved variable 
reserved variable
```

## 提示

建议将样例 2 每一行单独输入进行测试，理应每一行都 `Compile Error`。

**本题推荐的思路是，用 scanf("%s", ) 来逐词读入->读入->处理->用一个字符串保存输出。但是空白符与分号可能出现在任何位置。**

以下是一种可以拿到满分的十分简洁的处理分号与空白符的方法：

```c
while (scanf("%s", s) != EOF) { // 忽略空白符的同时持续读入字符串
  for (char *pos = strchr(s, ';'); // 找到 s 中分号第一次出现的位置
       pos; // 若能找到分号，即 pos 不为空时，进入/继续循环
       s = pos + 1, pos = strchr(s, ';')) { // 循环找出剩下所有分号
    *pos = 0; // 将分号替换为字符串结束符 '\0'
    process(s);  // 处理从 *s 到 *pos 的字符串，已经没有分号
    // 这里需要补充一行，留给你自己思考
  }
  process(s); // 处理最后一个分号之后的字符串
}
// 如何特判结尾无分号的 CE 情况，留给你自己思考。
```

用 `scanf` 的好处之二是，你根本就不用考虑输入中的任何未知多个空白符，如果你不想用这个方法，你会在处理空白符与分号关系时遇到非常多的难题。

如果你没思路可以按这个思路写；如果你一直拿不到 $ 60+$，de 不出 bug，也可以按这个思路重写。*肯定比先整体读完，再分割的短到不知道哪里去了。助教用这样的写法，不压行也只用了 75 行就完成了。*

提示：直接输出 `Compile Error` 可以拿到 $ 36$ 分。

可能会方便你做题的字符串相关函数：`sprintf()`、`snprintf()`、`strchr()`、`strstr()`、`strcat()`、`strcpy()`、`strcmp()`，可以查阅教材或文档进行学习。

**前助教当年出这道题的时候手抖删库造成作业延误，你们千万不能变成他那样**

~原名：简简单单词法分析器（助教出得心态崩了）~

你可以使用**字符串数组** `const char *reserved[LEN] = { "const", "int", ..., "goto" };` 存储保留字，作为通常的数组使用。这里的类型同时涉及 `*` 与 `[]`。
