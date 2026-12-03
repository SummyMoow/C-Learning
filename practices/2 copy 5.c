#include <stdio.h>

int main(void) {
    int arr[100] = {0};   // 0 表示还没出列的人；-1 表示已出列
    int n, m;
    scanf("%d %d", &n, &m);

    int count = 0;        // 当前报的数（用单独变量维护最清晰）
    int remain = n;       // 剩余人数
    int j = 0;            // 当前人在数组中的下标

    while (remain > 0) {
        if (arr[j] != -1) {        // 只有没出列的人才能报数
            count++;
            if (count == m) {
                printf("%d ", j + 1);   // 输出的是“第 j+1 个人”
                arr[j] = -1;            // 永久标记出列，不会再被覆盖
                remain--;
                count = 0;              // 重新从 1 开始报数
            }
        }
        j = (j + 1) % n;           // 环形走位，代替你原来的 for j<100
    }

    printf("\n");
    return 0;
}