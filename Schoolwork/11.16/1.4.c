/*
（4）、输入非负整数M和N，输出组合数ＣMN
设计要求：
（1）、0<m<=n<=20
（2）、阶乘运算过程通过自定义函数实现
*/

#include <stdio.h>

int factorial(int num);

int main(){
    int M, N, temp;

    printf("请输入M:");
    scanf("%d",&M);
    printf("请输入N:");
    scanf("%d",&N);
    
    if (M > 0 && M <= N && N <=20){
        temp = factorial(N) / (factorial(M)*factorial(N-M));
        printf("结果为 %d", temp);
    }
    else printf("输入数据不符合条件,输入值应满足0 < m <= n <= 20");
}

int factorial(int num){
    int n = 1;

    if (num == 0) return 1;
    else {
        for (int i = 1; i <= num; i++){
            n = n*i;
        }
    }

    return n;
}
