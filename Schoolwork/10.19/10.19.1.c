#include<stdio.h>
int main(){
    int x,y;
    printf("请输入一个x：");
    scanf("%d",&x);
    if(x<1)y=x;
    else if(1<=x&&x<10)y=2*x+1;
    else if(x>=10)y=3*x-8;
    printf("函数结果为：%d",y);
}

