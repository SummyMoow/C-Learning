/*
5、一对兔子从出生后第3个月起每个月都生一对兔子，设计一个程序计算并输出第10个月总共有几对兔子。
运行结果：
55
*/
#include <stdio.h>
int main(){
    int month,j = 1,k = 1;
    for(month = 1;month <= 4;month ++){
        k = k + j;
        j = j + k;
    }
    printf("%d",j);
}
