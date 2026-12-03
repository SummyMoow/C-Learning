/*
（5）、自定义一个函数，实现对一组正整数中的偶数进行求和，同时计算偶数的个数。
设计要求：数据输入和结果输出均在主函数中实现。
*/

#include <stdio.h>

int get_num (int array[], int count_num, int *sum, int *count_even);


int main(){
    int count_num = 0, count_even = 0, sum = 0;
    int array[1024] = {0};
    
    printf("请输入数组:");

    for (int i = 0; i < 1024; i++) {
        scanf("%d", &array[i]); 
        count_num++;
        if (getchar() == '\n') break;
    }

    get_num (array, count_num, &sum, &count_even);
    
    printf("偶数和为 %d\n",sum);
    printf("共有 %d 个偶数", count_even);
    return 0;
}

int get_num (int array[], int count_num, int *sum, int *count_even){
    *sum = 0;
    *count_even = 0;

    for (int i = 0; i < count_num; i++){
        if (array[i] % 2 == 0){
            *sum += array[i];
            (*count_even)++;
        }
    }
}