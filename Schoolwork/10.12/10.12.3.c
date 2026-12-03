#include<stdio.h>
int main(){
    int m,n,a,b,c,d;
    scanf("%d",&m);
    a=m/1000;
    b=m/100-a*10;
    c=m/10-a*100-b*10;
    d=m-a*1000-b*100-c*10;
    n=d*1000+c*100+b*10+a;
    printf("%d",n);
}
