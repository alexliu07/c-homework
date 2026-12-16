# 嘈嘈切切错杂弹 (strs_interleaf.c)

- **竞赛**：2026-8-pointers-strings-计分作业
- **题目 ID**：199
- **时间限制**：100 ms ｜ **内存限制**：256000 KiB
- **原题链接**：[http://njuoj.skylare.me:9036/contest/34/problem/199](http://njuoj.skylare.me:9036/contest/34/problem/199)

## 题目描述

> 出题人：李薛成
>
> 验题人：刘治元：“这题的处理和 MergeSort 如出一辙”

给定两个字符串$s_1$、$s_2$，再给定两个字符串所对应的连续长度 $d_{s_1}$、$d_{s_2}$ 与给交错字符串分配的最大空间 $size$，请将两个字符串按照以下规则交错排列得到一个交错字符串 $s_3$：

1. 期望输出一个由两个字符串交错排列的，所能占有的最大空间为 $size$ 的交错字符串 $s_3$，初始为空串；
2. 从 $s_1$中取出 $d_{s_1}$ 个字符（若剩余字符不足 $d_{s_1}$ 个，则取出剩余全部），放入交错字符串 $s_3$ 中；
3. 从 $s_2$中取出 $d_{s_2}$ 个字符（若剩余字符不足 $d_{s_2}$ 个，则取出剩余全部），放入交错字符串 $s_3$ 中；
4. 重复步骤 2 和 3，直到其中一个字符串的字符全部取完；
5. 如果某个字符串还有剩余字符，将其余字符全部加入交错字符串 $s_3$ 中；
6. 但请注意，交错字符串 $s_3$（须以 `\0` 结尾以终止字符串）所占有的空间不应超过最大空间 $size$，一旦达到最大大小，则终止步骤 2 \~ 5。

建议实现一个函数 `char* interleaveString(char*, char*)`，从而将 $s_1$ 与 $s_2$ 交错拼接为 $s_3$。

## 输入格式

第一行为一个整数 $T\ (T \le 500)$，表示一共有 $T$ 组数据。

之后一共 $T$ 行，每一行由以下五个部分组成，各部分之间由 **英文分号`;`** 间隔：

- $s_1$，为给定字符串，由**数字与大小写字母**组成，其长度 $|s_1|$ 满足 $ 0 \lt |s_1| \le 1000$；
- $s_2$，为给定字符串，由**数字与大小写字母**组成，其长度 $|s_2|$ 满足 $ 0 \lt |s_2| \le 1000$；
- $d_{s_1}$，为 $s_1$ 在交错字符串 $s_3$ 中的连续长度，满足 $ 0 \lt d_{s_1} \le 1000$；
- $d_{s_2}$，为 $s_2$ 在交错字符串 $s_3$ 中的连续长度，满足 $ 0 \lt d_{s_2} \le 1000$；
- $size$，表示交错字符串 $s_3$ 所能占有的最大空间，满足 $ 0 \lt size \le 2001$。

注意：$|s_1|$、$|s_2|$、$d_{s_1}$、$d_{s_2}$、$size$ 这五个值之间完全没有关联，任何两个数之间均没有大小关系。

## 输出格式

一共 $T$ 行，每行都是交错拼接后的字符串 $s_3$。

## 样例

### 样例 1

**输入**

```text
3
abc;def;1;1;7
11418;451919101;2;3;14
a;bc;1000;1000;3
```

**输出**

```text
adbecf
1145141919810
ab
```

### 样例 2

**输入**

```text
10
0123456789;abcdefghijklmn;2;3;3
0123456789;abcdefghijklmn;2;3;9
0123456789;abcdefghijklmn;2;3;27
0123456789;abcdefghijklmn;3;2;27
0123456789;abcdefghijklmn;12;4;27
0123456789;abcdefghijklmn;1;15;27
0123456789;abcdefghijklmn;12;4;16
0123456789;abcdefghijklmn;12;4;12
0123456789;abcdefghijklmn;1;12;14
0123456789;abcdefghijklmn;1;12;13
```

**输出**

```text
01
01abc23d
01abc23def45ghi67jkl89mn
012ab345cd678ef9ghijklmn
0123456789abcdefghijklmn
0abcdefghijklmn123456789
0123456789abcde
0123456789a
0abcdefghijkl
0abcdefghijk
```

### 样例 3

**输入**

```text
7
ABCDEFG;abcdefg;4;5;34
ABCDE;abcde;4;1;19
ABCDEFGHIJKLMN;abcdefghijklmnopqrst;2;4;27
ABCDEFGHIJKLMNOPQRS;abcdefghi;4;3;8
ABCDEFGHIJKLMNOPQ;abcdefghijklmnopqr;4;1;18
ABCDEFGHIJKLMNOPQ;abcdefghijklmnopq;4;3;34
ABCDEFGHIJKLMNOPQ;abc;1;3;34
```

**输出**

```text
ABCDabcdeEFGfg
ABCDaEbcde
ABabcdCDefghEFijklGHmnopIJ
ABCDabc
ABCDaEFGHbIJKLcMN
ABCDabcEFGHdefIJKLghiMNOPjklQmnop
AabcBCDEFGHIJKLMNOPQ
```

## 提示

保证数据随机，数据规模随测试点逐渐增大。

你应该为交错字符串 $s_3$ 分配 $size$ 大小的空间，且保证不溢出。

可能会方便你做题的字符串相关函数：`strtok()`，可以查阅教材或文档进行学习。

当然，你也可以直接在 `scanf()` 中使用类似正则表达式匹配的字符串读入方式（对初学者来说，这与使用上述函数的难度不相上下）。

如果觉得无从下手，可以先把样例改为由空格间隔各个部分，然后先将主体函数 `char* interleaveString(char*, char*)` 完成。
