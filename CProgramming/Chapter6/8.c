#include <stdio.h>
int main(){
    int length, width;

    printf("请输入矩阵尺寸(M^N):");
    scanf("%d^%d", &length, &width);
    int arr1[length*width];
    printf("请输入矩阵：\n");
    for (int i = 0; i < length*width; i++){
        scanf(" %d", &arr1[i]);
    }
    int (* arr)[width] = (int (*)[width])&arr1;


    int max = 0, flag = 1, found = 0, c; 

    for(int i = 0; i < length; i++){
        max = arr[i][0];
        flag = 1;
        c = 0;
        for (int j = 0; j < width; j++){
            if(max < arr[i][j]){
                max = arr[i][j];
                c = j;
            }
        }
        for(int k = 0; k < length; k++){
            if(arr[k][c] < max){
                flag = 0;
                break;
            } 
        }
        if(flag){
            printf("鞍点为：%d\n", max);
            found = 1;
        }
    }
    if(found == 0) printf("没有鞍点！");
}