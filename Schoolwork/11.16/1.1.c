/*
1.（1）、程序改写题
以下程序已经实现了当输入一个数n（2<=n<=10），输出n以内所有大于0且小于等于n的偶数阶乘的和。
作业设计要求：将程序中标有下划线的行代码改写为自定义函数，并通过主函数调用自定义函数的方式
实现题目要求计算并输出n以内偶数阶乘的和。（自定义函数名为factorial）
*/

#include <stdio.h>
int factorial(int n);

int main(){
    int n,sum = 0;
    scanf("%d",&n);
    printf("%d",factorial(n));
    return 0;
}

int factorial(int n){
    int i,j,k,sum=0;

    for(i=1;i<=n;i++){
        if(i%2==0){
            for(j=1,k=1;j<=i;j++){
                k=k*j;
            }
            sum+=k;
        }
    }
    return sum;
}
