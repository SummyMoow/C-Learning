/*
（3）、找到并输出具有以下特性的十进制的千位数及统计个数：
具体特性：该数字十进制时四位数字的和等于该数字以16进制表示时的四位数字的和，同时也等于这个数以12进制表示时的四位数字的和。
例如2991的（十进制）四位数字之和是21，对应的十二进制是189312，四位数字之和是21，对应的十六进制是BAF16，四位数字之和为0+11+10+15=36，因此2991不符合要求。
299210符合题目要求的特性，因此在输出的结果中。
*/


#include <stdio.h>
int Trans_16(int num);
int Trans_12(int num);
int Trans_10(int num);

int main(){
    int count = 0;

    for (int i = 1000; i < 10000; i++){
        if (Trans_16(i) == Trans_12(i) && Trans_16(i) == Trans_10(i)){
            printf("%d ",i);
            count++;
        }
    }
    
    putchar('\n');
    printf("共有 %d 个", count);
    
    return 0;
}

int Trans_16(int num){
    int one,ten,hun,tho;
    tho = num / (16*16*16);
    hun = (num - tho*16*16*16) / (16*16);
    ten = (num - tho*16*16*16 - hun*16*16) / 16;
    one = num % 16;

    return one + ten + hun +tho; 
}

int Trans_12(int num){
    int one,ten,hun,tho;
    tho = num / (12*12*12);
    hun = (num - tho*12*12*12) / (12*12);
    ten = (num - tho*12*12*12 - hun*12*12) / 12;
    one = num % 12;

    return one + ten + hun +tho; 
}

int Trans_10(int num){
    int one,ten,hun,tho;
    tho = num / (10*10*10);
    hun = (num - tho*10*10*10) / (10*10);
    ten = (num - tho*10*10*10 - hun*10*10) / 10;
    one = num % 10;

    return one + ten + hun +tho; 
}
