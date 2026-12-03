/*
0.5
1.3行4列
2.5层
3.for(i = 0; i < 5; i++){
    printf("%s", slogans[i]);
}
4.strlen(arr);    
5.四行五列

*/
#include <stdio.h>

/* int main(){
    int a[4][5] = {
        {1,2,3,4,5},
        {6,7,8,9,10},
        {11,12,13,14,15},
        {16,17,18,19,20}};
    int i, j, k = 0;

    for(i = 0; i < 4; i++){
        for(j = 0; j < 5; j++){
            if(k <= 3){
                k++;
                printf("%2d ", a[i][j]);
            }
            else {
                k = 1;
                putchar('\n');
                printf("%2d ", a[i][j]);
            }
        }    
    }

    printf("");
    return 0;
}
 */
/* 
int main(){
    int matrixA[2][3] = {1, 2, 3,
                         4, 5, 6};
    int matrixB[3][2] = {1, 4, 
                         2, 5,
                         3, 6};
    int matrixC[2][2] = {0};
    int temp = 0;

    for(int i = 0; i < 2; i++){
        for(int k = 0; k < 2; k++){
            for(int j = 0; j < 3; j++){
                temp += matrixA[i][j] * matrixB[j][k];
            }
            matrixC[i][k] = temp;
            temp = 0;
        }
    }

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d %d %d\n", matrixA[i][j], matrixB[i][j], matrixC[i][j]);
    
        }
    }

    printf("| 1 2 3 |   | 1 4 |   | 14 32 |\n");
    printf("| 4 5 6 | * | 2 5 | = | 32 77 |\n");
    printf("            | 3 6 |            \n");

} 
*/

#include <string.h>

int main(){
    char slogan[5][100] = {0};
    int arr[5] = {1, 2, 3, 4, 5};
    int j = 0, max = 0, min = 4;
    
    for(int i = 1; i <= 5; i++){
        printf("请输入第%d句话:", i);
        while((slogan[i-1][j++] = getchar()) != '\n');
//        putchar('\n');
        j = 0;
    }

    printf("你输入了下面5句话:\n");
    for(int i = 0; i < 5; i++){
        slogan[i][strcspn(slogan[i], "\n")] = '\0';
        printf("%s\n", slogan[i]);
    }

    for(int i = 0; i < 5; i++){
        if(arr[max] < arr[i]) max = i;
        if(arr[min] > arr[i]) min = i;
    }
    printf("其中最长的是：%s\n", slogan[max]);
    printf("其中最短的是：%s\n", slogan[min]);
}