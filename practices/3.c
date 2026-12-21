#include <stdio.h>

int main(void){
    int arr[5] = {1, 2, 3, 4, 5};
    int *p = arr, count = 1, flag = 0;

    for(int i = 0; ; i++){
        if(i >= 5) {
            i = 0;
            p = arr;
        }
        if (count > 3) count = 1;
        if(*p > 0) *p = count++;
        if(*p % 3 == 0) *p = -1;
        *p = *(p+1);
        flag = 0;
        for(int j = 0; j < 5; j++){
            if(arr[j] == -1) flag++;
        }
        if(flag == 4)break;
    }

    for(int i = 0; i < 5; i++){
        if(arr[i] < 0) printf("%d", arr[i]);
    }
}