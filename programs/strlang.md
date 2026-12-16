# 字符串处理语言 (strlang.c)

- **竞赛**：2026-8-pointers-strings-计分作业
- **题目 ID**：202
- **时间限制**：1500 ms ｜ **内存限制**：256000 KiB
- **原题链接**：[http://njuoj.skylare.me:9036/contest/34/problem/202](http://njuoj.skylare.me:9036/contest/34/problem/202)

## 题目描述

> 出题助教：罗荣鑫
>
> 验题助教：刘治元 乔昕雨 张哲恺 Bob Diaoda q1w2e3r4
>
> 本题为 2024 级 CPL 第二次机试第三题原题（共三题）

`AeqB` 是用于字符串处理的极简编程语言。

`AeqB` 的指令集形如：

```modifierA[stringA]modifierB[stringB]```

表示将字符串中符合要求的 ```stringA``` 子串替换为 ```stringB```，**若有多个则只替换最左边的第一个**。

其中，```stringA```、```stringB``` 仅由大小写字母构成（**可以为空**）。

```modifier``` 表示修饰符，有以下三种可能：

1. 为 ```.```，表示没有额外的限制；
2. 为 ```^```，表示该子串位于开头；
3. 为 ```$```，表示该子串位于结尾。

例如：

+ ```^[AA]$[BB]``` 表示若当前字符串**开头**为 ```AA```，则删去并在**末尾**添加 ```BB```；
+ ```.[mystr].[STR]``` 表示若当前字符串包含 ```mystr```，则删去并在**相同位置**添加 ```STR```。
+ ```.[THIS]^[haha]``` 表示若当前字符串包含 ```THIS```，则删去并在**开头**添加 ```haha```。
+ ```$[ENDL].[]``` 表示若当前字符串**结尾**为 ```ENDL```，则删去并在**相同位置**添加空串（也就是直接删去）。

> 若某条指令对于给定的字符串可以进行替换（即，满足“若条件C，则……”中的条件C），则该指令对于该字符串为“可以被执行的指令”，否则为“不能被执行的指令”。

一个 `AeqB` 程序由若干行组成，每行恰好包含一条合法指令，按以下流程执行：

1. 读取输入字符串（仅由大小写字母构成，**不为空**）；
2. 从第一条指令开始，从上往下查找第一条（对于当前字符串）可以被执行的指令；

   - 如果有可以执行的指令，对当前字符串进行替换，然后回到 2；
   - 如果没有可以执行的指令，**结束运行**，输出当前字符串。

现在给定程序和输入字符串，求输出字符串。

> 保证程序总会结束，数据点满足的更多限制条件请见题目注解。

## 输入格式

共输入 $n + 2$ 行：

- 第一行包含一个整数 $n$，表示指令行数。
- 接下来 $n$ 行，每行包含一个字符串，表示一条指令；
- 最后一行包含一个字符串，表示输入字符串。

## 输出格式

输出一行，包含一个字符串，表示输出字符串。

## 样例

### 样例 1

**输入**

```text
3
.[ba].[ab]
.[ca].[ac]
.[cb].[bc]
cbca
```

**输出**

```text
abcc
```

### 样例 2

**输入**

```text
6
.[retrun].[return]
.[itn].[int]
.[mian].[main]
.[ins].[itn]
.[inculde].[include]
.[studio].[stdioh]
inculdestudioinsmianretrunO
```

**输出**

```text
includestdiohintmainreturnO
```

### 样例 3

**输入**

```text
10
.[i].[xy]
.[A]$[a]
.[B]$[b]
.[C]$[c]
.[xx].[]
.[xa].[Axyz]
.[xb].[Bxyz]
.[xc].[Cxyz]
.[z]^[x]
.[y].[]
xaaibc
```

**输出**

```text
abac
```

### 样例 4

**输入**

```text
9
.[dddSTART]^[]
^[STARTc]$[dddSTART]
^[bbbSTART]^[STARTc]
^[STARTa].[bbbSTART]
.[dddEND].[]
$[ENDc]^[dddEND]
$[bbbEND]$[ENDc]
$[ENDa].[bbbEND]
.[xxx]$[STARTaySTARTaENDcyENDa]
STARTaxxxENDa
```

**输出**

```text
ySTARTaENDcy
```

### 样例 5

**输入**

```text
16
.[plusA]$[A]
.[plusB]$[B]
.[Oplus].[plusplusA]
.[Iplus].[plusplusB]
.[Oeq].[Lyeq]
.[Ieq].[Lyyeq]
.[eqA].[yR]
.[eqB].[yyR]
.[yyyy]^[vvz]
.[yyy]^[vz]
.[yy]^[z]
.[LR].[eq]
.[zvv].[vz]
.[vzpluseq].[pluseqI]
.[zpluseq].[pluseqO]
.[pluseq].[]
OIIIOOIIOIIIplusOOOIIIIIIIIOeq
```

**输出**

```text
IOOIOOIIOIOI
```

## 提示

给出的程序均为合法的 `AeqB` 程序，且指令中不含空格。

记 $ w$ 为输入字符串长，$ u_ {i}$ 为程序中第 $ i$ 条指令的长度，则 $ 1\le n \le 400$，$ 1\le w \le 10000$，$ u _ {i} \le 5\times 10^5$，$ \sum _ {i} u _ {i} < 10^6$，每次替换后得到的字符串长度均不超过 $ 10^6$，且其长度总和不超过 $ 5 \times 10^7$。

#### 拿分攻略/提示

+ **请仔细阅读题面及样例解释，确定自己正确理解题意后再写代码。**
+ 前 $ 60\%$ 的数据实现难度相对较低。例如，要处理 `stringA` 与 `stringB` 等长的数据，只需在找到 `stringA` 时直接在相同位置写入 `stringB`。
+ **实现正确的情况下，朴素的查找替换期望通过 $ 100\%$ 的测试点。**
+ 关于输入：
  + 使用 `scanf %s` 或 `scanf %[...]` 时，若无法读取字符串，则该函数不会修改传入的字符数组。你可以使用 [`scanf` 的返回值](https://ref.cpl.icu/c/io/fscanf.html)来判断此情况。
  + 你也可以采取先读入整个字符串，再使用 [`strtok`](https://ref.cpl.icu/c/string/byte/strtok.html) 找到你需要的部分的方法。你需要注意该函数的 `delim` 参数指示的是一个字符集，而且它会修改目标字符串。
  + 读入指令时，本题的数据范围（单字符串可能很长，但长度之和较小）需要你为指令分配一个合适长度的内存用于储存。你可以用一个数组作为缓冲区，先读入到缓冲区内，再计算长度并根据长度来分配空间。
+ [`strcpy`](https://ref.cpl.icu/c/string/byte/strcpy.html) [`strncpy`](https://ref.cpl.icu/c/string/byte/strncpy.html) [`memcpy`](https://ref.cpl.icu/c/string/byte/memcpy.html) 函数在源和目标有重合的时候会出现未定义行为，可考虑使用 [`memmove`](https://ref.cpl.icu/c/string/byte/memmove.html) 代替（可点击链接查阅文档）。
+ 本题需要处理多种情况，请安排好代码结构，提高代码复用性。建议每处理完一种情况，就调试一下代码，没有错误就提交一次。

#### 样例 1 解释

```
>   cbca [ match ".[ca].[ac]"   ] ->
    cbac [ match ".[ba].[ab]"   ] ->
    cabc [ match ".[ca].[ac]"   ] ->
    acbc [ match ".[cb].[bc]"   ] ->
    abcc [ - no match, finish - ]
```

1. 输入串是 `cbca`；
2. 第一次循环中首先匹配到第二条指令 `.[ca].[ac]`，将其修改为 `cbac`；
3. 第二次循环中首先匹配到第一条指令 `.[ba].[ab]`，将其修改为 `cabc`；
4. 第三次循环中首先匹配到第二条指令 `.[ca].[ac]`，将其修改为 `acbc`；
5. 第四次循环中首先匹配到第三条指令 `.[cb].[bc]`，将其修改为 `abcc`；
6. 第五次循环中没有匹配到任何一条指令，程序运行结束，输出 `abcc`。

#### 样例 2 解释

```
>   inculdestudioinsmianretrunO [ match ".[retrun].[return]"   ] ->
    inculdestudioinsmianreturnO [ match ".[mian].[main]"       ] ->
    inculdestudioinsmainreturnO [ match ".[ins].[itn]"         ] ->
    inculdestudioitnmainreturnO [ match ".[itn].[int]"         ] ->
    inculdestudiointmainreturnO [ match ".[inculde].[include]" ] ->
    includestudiointmainreturnO [ match ".[studio].[stdioh]"   ] ->
    includestdiohintmainreturnO [     - no match, finish -     ]
```

#### 样例 3 解释

```
>   xaaibc    [ match ".[i].[xy]"    ] ->
    xaaxybc   [ match ".[xa].[Axyz]" ] ->
    Axyzaxybc [ match ".[A]$[a]"     ] ->
    xyzaxybca [ match ".[z]^[x]"     ] ->
    xxyaxybca [ match ".[xx].[]"     ] ->
    yaxybca   [ match ".[y].[]"      ] ->
    axybca    [ match ".[y].[]"      ] ->
    axbca     [ match ".[xb].[Bxyz]" ] ->
    aBxyzca   [ match ".[B]$[b]"     ] ->
    axyzcab   [ match ".[z]^[x]"     ] ->
    xaxycab   [ match ".[xa].[Axyz]" ] ->
    Axyzxycab [ match ".[A]$[a]"     ] ->
    xyzxycaba [ match ".[z]^[x]"     ] ->
    xxyxycaba [ match ".[xx].[]"     ] ->
    yxycaba   [ match ".[y].[]"      ] ->
    xycaba    [ match ".[y].[]"      ] ->
    xcaba     [ match ".[xc].[Cxyz]" ] ->
    Cxyzaba   [ match ".[C]$[c]"     ] ->
    xyzabac   [ match ".[z]^[x]"     ] ->
    xxyabac   [ match ".[xx].[]"     ] ->
    yabac     [ match ".[y].[]"      ] ->
    abac      [ - no match, finish - ]
```

#### 样例 4 解释

```
>   STARTaxxxENDa            [ match "^[STARTa].[bbbSTART]"            ] ->
    bbbSTARTxxxENDa          [ match "^[bbbSTART]^[STARTc]"            ] ->
    STARTcxxxENDa            [ match "^[STARTc]$[dddSTART]"            ] ->
    xxxENDadddSTART          [ match ".[dddSTART]^[]"                  ] ->
    xxxENDa                  [ match "$[ENDa].[bbbEND]"                ] ->
    xxxbbbEND                [ match "$[bbbEND]$[ENDc]"                ] ->
    xxxENDc                  [ match "$[ENDc]^[dddEND]"                ] ->
    dddENDxxx                [ match ".[dddEND].[]"                    ] ->
    xxx                      [ match ".[xxx]$[STARTaySTARTaENDcyENDa]" ] ->
    STARTaySTARTaENDcyENDa   [ match "^[STARTa].[bbbSTART]"            ] ->
    bbbSTARTySTARTaENDcyENDa [ match "^[bbbSTART]^[STARTc]"            ] ->
    STARTcySTARTaENDcyENDa   [ match "^[STARTc]$[dddSTART]"            ] ->
    ySTARTaENDcyENDadddSTART [ match ".[dddSTART]^[]"                  ] ->
    ySTARTaENDcyENDa         [ match "$[ENDa].[bbbEND]"                ] ->
    ySTARTaENDcybbbEND       [ match "$[bbbEND]$[ENDc]"                ] ->
    ySTARTaENDcyENDc         [ match "$[ENDc]^[dddEND]"                ] ->
    dddENDySTARTaENDcy       [ match ".[dddEND].[]"                    ] ->
    ySTARTaENDcy             [          - no match, finish -           ]
```
