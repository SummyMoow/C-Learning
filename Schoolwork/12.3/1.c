#include <stdio.h>

void Matrix(int *pa);

void Matrix(int *pa){
    int temp;
    temp = pa[1];
    pa[1] = pa[3];
    pa[3] = temp;

    temp = pa[2];
    pa[2] = pa[6];
    pa[6] = temp;  

    temp = pa[5];
    pa[5] = pa[7];
    pa[7] = temp; 
}

int main(){
    int matrix[9] = {1, 3, 5, 7, 9, 11, 13, 15, 17};
    Matrix(matrix);

    for(int i = 0; i < 9; i++){
        printf("%-2d ", matrix[i]);
        if(i % 3 == 2) putchar('\n');
    }
    return 0;
}
