# 聪明的保罗 (fifa.c)

- **竞赛**：2026-9-double-pointers 不计分作业
- **题目 ID**：205
- **时间限制**：1000 ms ｜ **内存限制**：256000 KiB
- **原题链接**：[http://njuoj.skylare.me:9036/contest/35/problem/205](http://njuoj.skylare.me:9036/contest/35/problem/205)

## 题目描述

卡塔尔世界杯正在如火如荼地进行，而 Corax 已经迫不及待地想要知道谁能够捧起大力神杯了，但他没钱买🐙，于是他决定养一只电子保罗。

---

经过仔细的分析和 STFW ，Corax 收集到了 $n$ 支球队的信息，包括球队名，$ 11$ 位首发球员名单（不是真的）以及他们的攻、防、战术组织的实力评分，Corax 希望分别对他们的**平均攻、防、战术组织实力评分**进行排序，以此来玄学地预估本届世界杯最终可能夺冠的球队，由于 Corax 对网上的信息甄别不佳，有一些根本没有资格进入小组赛甚至根本不存在的球队也鱼目混珠了，同学们可不能像他一样。

## 输入格式

输入共 $ 12 \times n+1$ 行，第一行一个整数 $ n$ 表示 Corax 搜集到信息的球队支数$（n \le 1000）$。

接下来是 $n$ 支球队的信息，每支球队信息的第一行是一个长度不超过 $ 20$ 的字符串，表示球队名，数据保证球队名各不相同，接下来 $ 11$ 行是 $ 11$ 位首发球员的姓名、进攻评分、防守评分和战术组织评分，姓名同样是一个长度不超过 $ 20$ 的字符串，三个评分均为 $ 0 \le x \le100$ 的整数，中间用空格隔开。

保证球队名和姓名中只会出现英文字母，保证按现有排序规则结果唯一。

## 输出格式

输出共 $ 3$ 行，分别表示所有球队按照**平均进攻评分**，**平均防守评分**和**平均战术组织评分**降序排序的结果，用球队名来标识整支球队

## 样例

### 样例 1

**输入**

```text
2
China
Fanzhiyi 77 55 22
Zhaopeng 33 44 22
Zhangsan 20 19 11
Lisi 21 15 9
Wangwu 15 11 7
Haishen 10 9 8
Tuiqian 10 22 33
Lanjingling 10 22 33
Tang 10 22 33
Yao 10 22 33
Geneva 0 30 0
Netherlands
Gakpo 75 40 26
Depay 86 51 18
Bergwijn 74 51 28
Weghorst 80 56 27
Dejong 58 61 54
Koopmeiners 57 66 63
vanDijk 43 83 79
Deligt 42 70 71
Ake 42 74 78
Blind 44 59 61
Pasveer 0 61 0
```

**输出**

```text
Netherlands China 
Netherlands China
Netherlands China
```

### 样例 2

**输入**

```text
3
Brazil
Neymar 94 70 27
Vinicius 76 43 24
Rodrygo 65 51 37
Jesus 84 71 37
Santos 59 44 29
Casemiro 59 78 66
Bruno 59 67 51
Marcos 47 82 84
Silva 38 84 87
Bremer 45 76 82
Alisson 0 84 0
Argentina
Messi 99 77 25
Dimaria 81 55 38
Dybala 88 73 26
Lautaro 82 56 19
Depaul 76 68 32
Fernandez 79 44 51
Macallister 66 49 44
Romero 42 78 80
Acuna 57 58 55
Tagliafico 45 61 73
Martinez 0 79 0
France
Mbappe 94 66 28
Dembele 82 46 23
Griezmann 84 67 35
Giroud 79 54 30
Tchouameni 51 46 60
Fofana 52 51 46
Rabiot 55 64 60
Kounde 38 62 69
Upamecano 40 78 77
Pavard 43 80 75
Lloris 0 65 0
```

**输出**

```text
Argentina Brazil France 
Brazil Argentina France
Brazil France Argentina
```

### 样例 3

**输入**

```text
4
sa
NAME 1 0 0
NAME 0 0 0
NAME 1 1 0
NAME 0 0 0
NAME 0 0 0
NAME 0 0 0
NAME 1 0 0
NAME 0 1 0
NAME 0 0 0
NAME 1 0 0
NAME 0 0 0
ki
NAME 1 1 0
NAME 0 0 0
NAME 0 1 0
NAME 0 0 0
NAME 0 1 0
NAME 0 0 0
NAME 1 0 0
NAME 0 0 0
NAME 0 0 0
NAME 0 0 1
NAME 1 0 0
ya
NAME 1 0 0
NAME 0 0 0
NAME 0 1 0
NAME 0 0 1
NAME 0 1 0
NAME 1 0 0
NAME 0 0 1
NAME 0 1 0
NAME 0 1 0
NAME 0 0 0
NAME 0 0 0
ry
NAME 0 0 0
NAME 0 0 0
NAME 1 0 1
NAME 0 0 0
NAME 0 0 0
NAME 0 0 1
NAME 0 0 0
NAME 0 0 1
NAME 0 0 0
NAME 0 1 0
NAME 0 0 0
```

**输出**

```text
sa ki ya ry
ya ki sa ry
ry ya ki sa
```
