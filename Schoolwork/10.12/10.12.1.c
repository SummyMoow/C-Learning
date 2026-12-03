#include<stdio.h>
int main(){
    int a,b,c,c1s,c2s;
    long u,n;
    float x,y,z;
    char c1,c2;
    a=3,b=4,c=5;
    u=51274,n=128765;
    x=1.2,y=2.4,z=-3.6;
    c1='a',c2='b';
    c1s=c1,c2s=c2;
    printf("a=%d b=%d c=%d",a,b,c);
    printf("x=%.6f,y=%.6f,z=%.6f",x,y,z);
    printf("x+y=%.2f y+z=%.2f z+x=%.2f",x+y,y+z,z+x);
    printf("u=%d n=%d",u,n);
    printf("c1=%c or %dc2=%c or %d",c1,c1s,c2,c2s);
}