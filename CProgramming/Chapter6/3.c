#include <stdio.h>

int main(){
    int arr[9];

    printf("请输入矩阵：\n");
    for(int i = 0; i < 9; i++){
        scanf(" %d", &arr[i]);
    }

    int (*matrix)[3] = (int (*)[3])&arr;

    printf("矩阵对角线元素之和为：%d", matrix[1][1]+matrix[2][2]+matrix[0][0]);
}