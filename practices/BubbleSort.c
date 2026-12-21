#include <stdio.h>
void bubble_sort(int arr[], int length){
    int temp;
    for(int i = 0; i < length-1; i++){
        for(int j = 0; j < length-1; j++){
            if(arr[j]>arr[j+1]){
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main(){
    int arr[] = {73, 108, 111, 118, 101, 70, 105, 115, 104, 67, 46, 99, 111, 109};
    int length;
    length = sizeof(arr)/sizeof(arr[0]);

    bubble_sort(arr, length);

    printf("冒泡排序后的结果为：\n");
    for(int i = 0; i < length; i++){
        printf("%d ", arr[i]);
    }
}