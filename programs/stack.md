# 栈-模板题 (stack.c)

- **竞赛**：2026-6-data-types-不计分练习
- **题目 ID**：192
- **时间限制**：1000 ms ｜ **内存限制**：256000 KiB
- **原题链接**：[http://njuoj.skylare.me:9036/contest/32/problem/192](http://njuoj.skylare.me:9036/contest/32/problem/192)

## 题目描述

用数组模拟一个栈（不知道栈的定义的同学请自行 STFW (Google, bing, baidu)），支持的操作有

* push：向栈顶添加数据
* pop：弹出栈顶的数据
* top：查看栈顶的数据
* print：打印栈

## 输入格式

输入包含多行，第一行为一个正整数 $n , 1\leqslant n\leqslant 10^4$，表示进行操作的次数。

接下来 $n$ 行，每行有四种可能

* push m：其中 m 为一个 char 类型的变量，表示向栈顶添加字符 m；
* pop：如果栈为空，则打印 Empty 并换行，否则弹出栈顶的字符（不用打印）；
* top：如果栈为空，则打印 Empty 并换行，否则打印栈顶的字符（不用弹出）；
* print：如果栈为空，则打印 Empty 并换行，否则按照如下格式自顶向下打印整个栈：

  ```
  | c |
  | c |
   ...
  | c |
  |===|  其中，c 为栈中字符（注意 c 的两边都有一个空格）
  ```

## 输出格式

对于每一次 pop / top / print 操作。输出相应内容。

## 样例

**输入**

```text
8
pop
push t
push t
pop
top
push n
push a
print
```

**输出**

```text
Empty
t
| a |
| n |
| t |
|===|
```
