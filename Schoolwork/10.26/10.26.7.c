/*
7、金币问题
国王给他的一个骑士发放金币，在他守卫的第一天发放一枚金币，在接下来的两天每天发两枚金币，继续在接下来的3天每天发3枚金币，以此类推，在连续N天中每天发N枚金币。
请设计一个程序，要求在给定天数的情况下，国王将给骑士共发多少枚金币。
测试数据：计算第6、7、10、100、1000天的金币数目。
参考答案：
6
6天宫发放
*/
#include <stdio.h>
int main(){
    int i,date,sum = 0,day,money = 0;
    scanf("%d",&date);
    for(day = 1;;day ++){
        for(i = 1;i <= day;i ++){
            money += day;
            sum += 1;
            if(sum == date) goto A;
        }  
    }
A:  printf("%d天共发放%d枚金币",sum,money);
    return 0;
}
