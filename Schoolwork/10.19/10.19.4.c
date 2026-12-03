#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_TRY 6

int main(void)
{
    int number, ask, times = 0;
    time_t start, now;

    srand((unsigned)time(NULL));   
    number = rand() % 100 + 1;    

    printf("请输入猜的数字（1~100），共 %d 次机会：", MAX_TRY);
    start = time(NULL);           

    while (times < MAX_TRY){
        printf("第 %d 次：", times + 1);
        if (scanf("%d", &ask) != 1)
            break;

        times++;

        if (ask == number){
            now = time(NULL);
            printf("恭喜你！回答正确。你猜了 %d 次，用时 %.0f 秒。",
                   times, difftime(now, start));
            return 0;
        }
        else if (ask > number) printf("您的数字大了。");
        else printf("猜的数字小了。");
    }
    printf("6 次机会用完，正确答案是 %d。", number);
    return 0;
}
