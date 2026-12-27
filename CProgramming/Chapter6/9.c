#include <stdio.h>
int main()
{
    int arr[15] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15};
    int num, left = 0, right = 14, middle = (left + right) / 2;
    printf("请输入要查找的数:");
    scanf("%d", &num);
    while (left <= right)
    {
        if (arr[middle] == num)
        {
            printf("查找成功！%d在第%d位！", num, middle + 1);
            return 0;
        }
        else if (arr[middle] > num)
        {
            right = middle - 1;
            middle = (left + right) / 2;
        }
        else
        {
            left = middle + 1;
            middle = (left + right) / 2;
        }
    }
    printf("未找到该元素！");
}