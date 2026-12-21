#include <stdio.h>
void selection_sort(int arr[], int length)
{
    int temp, min;
    for (int i = 0; i < length - 1; i++){
        min = i;
        for (int j = i+1; j < length; j++){
            if (arr[min] > arr[j]) min = j;
        }
        temp = arr[min];
        arr[min] = arr[i];
        arr[i] = temp;
    }
}

int main()
{
    int arr[] = {73, 108, 111, 118, 101, 70, 105, 115, 104, 67, 46, 99, 111, 109};
    int length;
    length = sizeof(arr) / sizeof(arr[0]);

    selection_sort(arr, length);

    printf("选择排序后的结果为：\n");
    for (int i = 0; i < length; i++){
        printf("%d ", arr[i]);
    }
}