#include<stdio.h>
int main(){
    float r,h;
    scanf("r=%f h=%f",&r,&h);
    float C,S1,S2,V1,V2;
    C=2*3.14*r;
    S1=3.14*r*r;
    S2=4*3.14*r*r;
    V1=4.0/3.0*3.14*r*r*r;
    V2=S1*h;
    printf("圆周长为%.2f圆面积为%.2f圆球表面积为%.2f圆球体积为%.2f圆柱体积为%.2f",C,S1,S2,V1,V2);
}
