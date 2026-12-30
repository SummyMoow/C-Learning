#include <stdio.h>
int arr[10];
void scan_num(){
    for(int i = 0; i < 10; i++){
        scanf(" %d", &arr[i]);
    }
}

void swit_num(){
    int min = arr[0], max = arr[0];
    int *pa = &arr[0], *pb = &arr[0];
    for(int i = 0; i < 10; i++){
        if(max < arr[i]){
            pa = &arr[i];
            max = arr[i];
        } 
        if(min > arr[i]) {
            pb = &arr[i];
            min = arr[i];
        }
    }
    int temp;
    temp = arr[0];
    arr[0] = *pb;
    *pb = temp;

    temp = arr[9];
    arr[9] = *pa;
    *pa = temp;
}

void print_num(){
    for(int i = 0; i < 10; i++){
        printf("%d ", arr[i]);
    }
}

int main(){
    scan_num();
    swit_num();
    print_num();

    return 0;
}