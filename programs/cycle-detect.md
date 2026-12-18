# 圆环检测 (cycle-detect.c)

- **竞赛**：2026-10-链表-计分练习
- **题目 ID**：208
- **时间限制**：1000 ms ｜ **内存限制**：256000 KiB
- **原题链接**：[http://njuoj.skylare.me:9036/contest/36/problem/208](http://njuoj.skylare.me:9036/contest/36/problem/208)

## 题目描述

> 出题人：冯亚林

给定 $n$ 个结点。每个结点包含一个字符串内容 $s$，并有一条出边指向另一个结点。

将这些结点**从 $ 1$ 开始**按序编号，即 $ 1$ 号，$ 2$ 号，……，$ n$ 号 结点。

本题将 **$ 1$ 号结点** 视为链表的头结点。

请问从头结点出发，是否存在环？

如果存在环，请找出环的入口，并打印该结点的字符串内容。

如果不存在环，输出 $ -1$ 即可。

举个例子，你应该根据 样例 $ 1$ 中的输入建立类似下图的指向关系。首先确定存在环，然后寻找环的入口 (即环上离头结点最近的点) 为 $ 2$ 号结点，并输出它的内容。

![image](https://box.nju.edu.cn/f/17830f8e1ae24dc19f33/?dl=1)

## 输入格式

第一行一个整数 $n$，表示有 $n$ 个结点。

接下来的 $n$ 行中，第 $i$ 行包括一个字符串内容 $s$ 以及一个 `int` 型整数 $target$，前者表示序号为 $i$ 的结点的内容，后者表示该结点的下一结点的序号（出边的 $destination$）。

注意只保证 $target$ 是 `int` 型。换言之，当 $target$ 不在 $[1,~n]$ 的范围中，即是无效的。

数据保证 $1 \le n \le 10^{5}, ~ 1 \le length(s) \le 20$。

$$

$$

## 输出格式

有环时，输出环的入口结点的字符串内容；

无环时，输出 $-1$；

## 样例

### 样例 1

**输入**

```text
4
CProgrammingIsHard 2
MayiLikesTeaching 3
WorkloadMayBeBig 4
WishYouLearnSth 2
```

**输出**

```text
MayiLikesTeaching
```

### 样例 2

**输入**

```text
3
CProgrammingIsHard 3
MayiLikesTeaching 4
WorkloadMayBeBig 2
```

**输出**

```text
-1
```

## 提示

#### 数据规模与约定

对于 $ 70\\%$ 的数据，保证 $ 1 \le n \le 10^{4}$；

对于剩余 $ 30\\%$ 的数据，保证 $ 1 \le n \le 10^{5}$；

<br/>

#### 算法/解法

这道题难度不大，做法很多，感觉一些有算法基础的同学不做这题也没事~~，还能省一些时间~~🤔

不过比起考察编码和算法，日常的练习还是希望大家能收获一些知识。

以下网页介绍的 Floyd 判圈算法可以方便地解决本题，原理也并不复杂。

它是一个比较常用的算法，可以同时解决环的存在性、找环入口、确定环的长度等问题，最好能记住。

[Floyd 判圈算法](https://zh.wikipedia.org/wiki/Floyd%E5%88%A4%E5%9C%88%E7%AE%97%E6%B3%95)

[Cycle detection](https://en.wikipedia.org/wiki/Cycle_detection)

[弗洛伊德的兔子与乌龟(Floyd's Tortoise and Hare algorithm) - 知乎 (zhihu.com)](https://zhuanlan.zhihu.com/p/105269431)

<br/>

#### 是否使用链表？

在出题的时候，🐜和几位助教都苦恼于是否可以出那种，限制同学们不用数组，只用链表的题。

但是很快得出一致结论：在现在的OJ框架下，不使用SpecialJudge，几乎没有太多题是只能用链表解决的。

因此，🐜放话了：题照常出，鼓励同学们用链表解决，也是一次练习结构体/链表的机会。
