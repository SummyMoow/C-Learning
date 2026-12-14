/*

0.一个函数只执行一个任务
1. 不对。存储空间
2. 不可以，无返回值
3. ？
4. 等价
5. 40，4
    a是一个10个元素的int性数组，b只是一个数组的地址
6.9

*/

/*
#include <stdio.h>

int  myitoa(int num, char *str);

int main(void){
    char str[10];

    printf("%s\n", myitoa(520, str));
    printf("%s\n", myitoa(-1234, str));

    return 0;
}

int myitoa(int num, char *str){
    int i;

    for (i = 0; i < 10; i++){
        str[i] = (char)num;
    }

    return ("%c",str);
}
    */
