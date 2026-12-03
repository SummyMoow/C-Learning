/*
4、按照输入的字母（大写），输出一个每行由连续的字母组成的图形。
参考答案：（1）输入样式1：C
输出样式1：
C
CB
CBA
（2）输入样式2：E
输出样式2：
E
ED
EDC
EDCB
EDCBA
*/
#include <stdio.h>
int main(){
    char i;
    int j,k;
    scanf("%c",&i);
    if(i >= 65 && i <= 90){
        for(j = 1;j <=(i-64);j ++){
            for(k = 1;k <= j;k ++){
                printf("%c",i + 1 - k);
            }
        printf("");
        }
    }
    else if(i >= 97 && i <= 122){
        for(j = 1;j <=(i-96);j ++){
            for(k = 1;k <= j;k ++){
                printf("%c",i + 1 - k);
            }
        printf("");
        }
    }
    else printf("输入错误！");
    return 0;
}
