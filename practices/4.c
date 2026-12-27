#include <stdio.h>

/* ANSI 颜色控制码 —— VS Code 集成终端、Linux/macOS 终端原生支持 */
#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN "\033[36m"
#define RESET "\033[0m"

int main(void)
{
    int n;
    printf("请输入圣诞树的高：");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50)
    {
        printf("输入无效，请输入 1~50 之间的整数。\n");
        return 1;
    }

    /* 彩灯颜色循环表 */
    const char *lights[] = {RED, YELLOW, MAGENTA, CYAN};

    /* ===== 树冠：第 i 层共 2i-1 个装饰 ===== */
    for (int i = 1; i <= n; i++)
    {
        /* 左侧缩进：每上升一层少 1 个空格 */
        for (int j = 0; j < n - i; j++)
            printf(" ");

        for (int k = 0; k < 2 * i - 1; k++)
        {
            if (k == 0 || k == 2 * i - 2)
            {
                printf(GREEN "★" RESET); /* 边缘树叶 */
            }
            else if (k % 2 == 1)
            {
                printf("%s●" RESET, lights[(k / 2) % 4]); /* 彩灯 */
            }
            else
            {
                printf(GREEN "★" RESET); /* 中间树叶 */
            }
        }
        printf("\n");
    }

    /* ===== 树干：宽最多 3，居中，高度约 n/2 + 1 ===== */
    int tree_w = 2 * n - 1;
    int trunk_w = tree_w < 3 ? tree_w : 3;
    int trunk_left = (tree_w - trunk_w) / 2;
    int trunk_h = n / 2 + 1;

    for (int i = 0; i < trunk_h; i++)
    {
        for (int j = 0; j < trunk_left; j++)
            printf(" ");
        printf(BLUE);
        for (int j = 0; j < trunk_w; j++)
            printf("|");
        printf(RESET "\n");
    }

    return 0;
}