#include <stdio.h>
void select_sort(int *arr, int length){
    int temp, min;
    
    for(int i = 0; i < length-1; i++){
        min = i;
        for(int j = i+1; j < length; j++){
            if(arr[min] > arr[j]) min = j;
        }
        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}

int main(){
    int arr[10] = {21, 32, 90, 76, 59, 36, 80, 59, 35, 49};
    int length;

    length = sizeof(arr)/sizeof(arr[0]);
    select_sort(arr, length);

    printf("选择排序之后的结果为：\n");
    for(int i = 0; i < length; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}