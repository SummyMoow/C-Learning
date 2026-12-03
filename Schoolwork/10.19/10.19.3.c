#include<stdio.h>
int main(){
    int m,n,a,b;
    printf("总头数为：");
    scanf("%d",&n);
    printf("总腿数为：");
    scanf("%d",&m);
    if(m%2!=0)printf("No answer!");
    else{
        a=2*n-m/2;
        b=m/2-n;
        if(a>=0&&b>=0)printf("鸡%d 兔%d",a,b);
        else printf("No answer!");
    }
    return 0;
}
