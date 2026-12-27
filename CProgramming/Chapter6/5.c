#include <stdio.h>
#define length 5
int main(){
    int arr[length] = {8, 6, 5, 4, 1};
    int temp;

    for(int i = 0; i < (length/2); i++){
        temp = arr[i];
        arr[i] = arr[length - 1 - i];
        arr[length - 1 - i] = temp;
    }
    for(int i = 0; i < length; i++){
        printf("%d ", arr[i]);
    }
}