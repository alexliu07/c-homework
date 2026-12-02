# 数独函数 (sudoku-func)

- **竞赛**：2026-5-function-不计分练习
- **题目 ID**：165
- **时间限制**：1000 ms ｜ **内存限制**：256000 KiB
- **原题链接**：[http://njuoj.skylare.me:9036/contest/27/problem/165](http://njuoj.skylare.me:9036/contest/27/problem/165)

## 题目描述

> 出题助教：浦亮
>
> 验题助教：罗荣鑫

在本题中，你需要把之前做过的数独判定改成函数形式，具体的来说，你需要实现下面三个函数：

```
//检查某一行是否有效
int check_row(int grid[SIZE][SIZE], int row) ;
// 检查某一列是否有效
int check_column(int grid[SIZE][SIZE], int col) ;
// 检查3x3小方格是否有效
int check_block(int grid[SIZE][SIZE], int start_row, int start_col) ;
```

值得注意的是，传入的数组的grid填好的数的下标从0开始，函数返回1表示有效，0表示无效。

框架代码可以在[这里](https://git.nju.edu.cn/Alvor/sudoku-func)得到

Note: 更详细的说明可参见车车目的代码仓库。

## 输入格式



## 输出格式


