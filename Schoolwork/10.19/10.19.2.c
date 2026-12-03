#include<stdio.h>
int main(){
    int x,y,z,sum,max,med,min;
    printf("请输入三个数（用空格隔开）：");
    scanf("%d %d %d",&x,&y,&z);
    min=x;
    if(min>y)min=y;
    if(min>z)min=z;
    max=y;
    if(max<x)max=x;
    if(max<z)max=z;
    sum=x+y+z;
    med=sum-max-min;
    printf("%d %d %d",min,med,max);
    return 0;
}
