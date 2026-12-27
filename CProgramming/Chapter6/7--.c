#include <stdio.h>

#define MAX_N 15 // 最大支持15阶奇数魔方阵

int main(void)
{
    int n;
    int a[MAX_N][MAX_N] = {0}; // 初始化为0，用于判断位置是否已被占用

    printf("请输入奇数阶数 n (1~15): ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_N || n % 2 == 0)
    {
        printf("输入错误！请输入1~15之间的奇数。\n");
        return 1;
    }

    // 1. 放置数字 1：第一行正中间
    int row = 0;
    int col = n / 2;
    a[row][col] = 1;

    // 2. 依次放置 2 ~ n*n
    for (int k = 2; k <= n * n; k++)
    {
        int next_row = (row - 1 + n) % n; // 上一行（循环绕回）
        int next_col = (col + 1) % n;     // 下一列（循环绕回）

        if (a[next_row][next_col] != 0)
        {
            // 位置已被占用，放在当前数的正下方
            row = (row + 1) % n;
            // col 保持不变
        }
        else
        {
            // 位置空闲，移动到右上角
            row = next_row;
            col = next_col;
        }

        a[row][col] = k;
    }

    // 3. 输出魔方阵
    printf("\n%d阶魔方阵为：\n", n);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}