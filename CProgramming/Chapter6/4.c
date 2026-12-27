#include <stdio.h>

int main(){
    int arr[7] = {21, 32, 35, 36, 49, 59};
    
    printf("请输入要插入的数：");
    scanf("%d", &arr[6]);
    
        for(int j = 6; j > 0; j--){
            if(arr[j] < arr[j-1]){
                arr[j] = arr[j] + arr[j-1];
                arr[j-1] = arr[j] - arr[j-1];
                arr[j] -= arr[j-1];
            }
            else break;
        }
    
    printf("插入后数组排序为：");    
    for(int i = 0; i < 7; i++){
        printf("%d ", arr[i]);
    }

    return 0;
}