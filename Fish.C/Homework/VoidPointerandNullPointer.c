/* 
0. 0
1. 0
2. 在对指针进行调用之前进行赋值
3. 0
4. 有
5. 4
*/

#include <stdio.h>

int main(){
    int M, P1, P2, N;
    int i = 0, temp = 0, sum = 0;

    printf("请输入第一个矩阵的行与列数(M*P):");
    scanf(" %d * %d", &M, &P1);
    printf("请输入第二个矩阵的行与列数(M*P):");
    scanf(" %d * %d", &P2, &N);

    int matrix1[M][P1], matrix2[P2][N], matrix3[M][N];
    int *p1 = (int *)matrix1, *p2 = (int *)matrix2;

    printf("请输入第一个矩阵:");
    do{
        scanf(" %d", p1[i++]);
    }while(i < M*P1);
    printf("请输入第二个矩阵:");
    i = 0;
    do
    {
        scanf(" %d", p2[i++]);
    } while (i < P2 * N);

    for(int j = 0; j < M; j++){
        for(int k = 0; k < P1; k++){
            for(int l = 0; l < N; l++){
                matrix3[j][l] = matrix1[j][k] * matrix2[]
            }
        }
    }


}