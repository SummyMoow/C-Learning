/*
6、Jack 将100 美元存入年利率8%的账户。从第二年开始在每年的第一天，他会从这个账户里取出10 美元。编写一个程序，计算多少年后Jack会取完账户的钱？一共取了多少钱？
运行结果：
After 21 years,Jack has no money!
Jack took out 209.15$ altogether.
*/
#include <stdio.h>
int main(){
    double money = 100.00;
    money = money*(1 + 0.08);
    for(int year = 2;;year++){
        money -= 10;
        if(money <= 0){
            printf("After %d years,Jack has no money!Jack took out %.2f$ altogether.",year - 1,10*(year-1) + money);
            break;
        }
        money = money*(1 + 0.08);
    }
}
