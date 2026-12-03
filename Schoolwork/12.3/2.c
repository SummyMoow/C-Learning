#include <stdio.h>

int Computematrix(int (*pa)[3], int n);

int Computematrix(int (*pa)[3], int n){
    int temp = 0;
    int *pb = (int*)pa;
    for(int i = 0; i < n; i++){
        temp += *pb++;
    }
    return temp;
}

int main(){
    int matrix[3][3] = {0}, matrix1[3][3] = {0}, sum[12][3] = {0};
    int N, max;

    printf("输入二维数组的N值：");                
    scanf("%d", &N);


    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            scanf(" %d", &matrix[i][j]);
        }
    }

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            int *p = &matrix1[0][0];
            for(int m = 0; m <= i; m++){
                for(int n = 0; n <= j; n++){
                    *p++ = matrix[m][n];
                }
            }
            sum[i][j] = Computematrix(matrix1, (i+1)*(j+1));
            for(int x = 0; x < 3; x++) for(int y = 0; y < 3; y++) matrix1[x][y] = 0;
        }
    }


    for(int i = N - 1; i >= 0; i--){
        for(int j = N - 1; j >= 0; j--){
            int *p = &matrix1[0][0];
            for(int m = i; m <= N - 1; m++){
                for(int n = j; n <= N - 1; n++){
                    *p++ = matrix[m][n];
                }
            }
            sum[i+3][j] = Computematrix(matrix1, (N-i)*(N-j));
            for(int x = 0; x < 3; x++) for(int y = 0; y < 3; y++) matrix1[x][y] = 0;
        }
    }


    for(int i = N - 1; i >= 0; i--){
        for(int j = 0; j < N; j++){
            int *p = &matrix1[0][0];
            for(int m = i; m <= N - 1; m++){
                for(int n = 0; n <= j; n++){
                    *p++ = matrix[m][n];
                }
            }
            sum[i+6][j] = Computematrix(matrix1, (N-i)*(j+1));
            for(int x = 0; x < 3; x++) for(int y = 0; y < 3; y++) matrix1[x][y] = 0;
        }
    }


    for(int i = 0; i < N; i++){
        for(int j = N - 1; j >= 0; j--){
            int *p = &matrix1[0][0];
            for(int m = 0; m <= i; m++){
                for(int n = j; n <= N - 1; n++){
                    *p++ = matrix[m][n];
                }
            }
            sum[i+9][j] = Computematrix(matrix1, (i+1)*(N-j));
            for(int x = 0; x < 3; x++) for(int y = 0; y < 3; y++) matrix1[x][y] = 0;
        }
    }

    max = sum[0][0];
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            if(sum[i][j]   > max) max = sum[i][j];
            if(sum[i+3][j] > max) max = sum[i+3][j];
            if(sum[i+6][j] > max) max = sum[i+6][j];
            if(sum[i+9][j] > max) max = sum[i+9][j];
        }
    }

    printf("最大子矩形的元素：\n");               

    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            int *p = &matrix1[0][0];
            for(int m = 0; m <= i; m++){
                for(int n = 0; n <= j; n++){
                    *p++ = matrix[m][n];
                }
            }
            if(Computematrix(matrix1, (i+1)*(j+1)) == max){
                p = &matrix1[0][0];
                for(int k = 0; k <= i; k++){
                    for(int l = 0; l <= j; l++){
                        printf("%-2d ", *p++);
                    }
                    putchar('\n');
                }
                printf("最大子矩形的和是%d\n", max);
                return 0;
            }
            for(int x = 0; x < 3; x++) for(int y = 0; y < 3; y++) matrix1[x][y] = 0;
        }
    }

    for(int i = N - 1; i >= 0; i--){
        for(int j = N - 1; j >= 0; j--){
            int *p = &matrix1[0][0];
            for(int m = i; m <= N - 1; m++){
                for(int n = j; n <= N - 1; n++){
                    *p++ = matrix[m][n];
                }
            }
            if(Computematrix(matrix1, (N-i)*(N-j)) == max){
                p = &matrix1[0][0];
                for(int k = 0; k < N - i; k++){
                    for(int l = 0; l < N - j; l++){
                        printf("%-2d ", *p++);
                    }
                    putchar('\n');
                }
                printf("最大子矩形的和是%d\n", max);
                return 0;
            }
            for(int x = 0; x < 3; x++) for(int y = 0; y < 3; y++) matrix1[x][y] = 0;
        }
    }

    for(int i = N - 1; i >= 0; i--){
        for(int j = 0; j < N; j++){
            int *p = &matrix1[0][0];
            for(int m = i; m <= N - 1; m++){
                for(int n = 0; n <= j; n++){
                    *p++ = matrix[m][n];
                }
            }
            if(Computematrix(matrix1, (N-i)*(j+1)) == max){
                p = &matrix1[0][0];
                for(int k = 0; k < N - i; k++){
                    for(int l = 0; l <= j; l++){
                        printf("%-2d ", *p++);
                    }
                    putchar('\n');
                }
                printf("最大子矩形的和是%d\n", max);
                return 0;
            }
            for(int x = 0; x < 3; x++) for(int y = 0; y < 3; y++) matrix1[x][y] = 0;
        }
    }

    for(int i = 0; i < N; i++){
        for(int j = N - 1; j >= 0; j--){
            int *p = &matrix1[0][0];
            for(int m = 0; m <= i; m++){
                for(int n = j; n <= N - 1; n++){
                    *p++ = matrix[m][n];
                }
            }
            if(Computematrix(matrix1, (i+1)*(N-j)) == max){
                p = &matrix1[0][0];
                for(int k = 0; k <= i; k++){
                    for(int l = 0; l < N - j; l++){
                        printf("%-2d ", *p++);
                    }
                    putchar('\n');
                }
                printf("最大子矩形的和是%d\n", max);
                return 0;
            }
            for(int x = 0; x < 3; x++) for(int y = 0; y < 3; y++) matrix1[x][y] = 0;
        }
    }

    printf("最大子矩形的和是%d\n", max);
    return 0;
}