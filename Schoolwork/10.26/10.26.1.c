/*
1、计算如下公式

预期输出结果为s=0.551690
*/
#include <stdio.h>
int main(){
    double s = 0.0,m,x;
    int n,sign = 1;
    for(n=1;;n++){
        x = (double)(2*n + 1) / (2*n*2*n);
        if(x <= 0.001)break;
        m = x*sign;
        sign = -sign;
        s += m;
    }
    printf("s = %.6f",s);
    return 0;
}
