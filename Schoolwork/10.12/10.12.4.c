#include<stdio.h>
int main(){
    while(1){         
        int m;
        scanf("%d",&m);
        if(m%4!=0)printf("平年");
        else{
            if(m%100!=0)printf("闰年");
            else{
                if(m%400==0)printf("闰年");
                else printf("平年");
            }
        }
    }
}
