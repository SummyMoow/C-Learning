#include <stdio.h>

int main(){
    int matrix[3][3] = {
        1, 2, 3,
        4, 5, 6,
        7, 8, 9
    };
    int (*p)[3] = matrix;
    int temp;

    for(int i = 0; i < 3; i++){
        for(int j = 0; j <= i; j++){
            temp = *(*(p+j)+i);
            *(*(p + j) + i) = *(*(p + i) + j);
            *(*(p + i) + j) = temp;
        }
    }

    printf("转制后的矩阵为：\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", *(*(p+i)+j));
        }
        putchar('\n');
    }
}