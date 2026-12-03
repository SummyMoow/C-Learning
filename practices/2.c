#include <stdio.h>
int Transposition(int arr[3][3]){
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < i+1; j++){
            int temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
}
int main(){
    int arr[][3] = {1, 3, 5, 7, 9, 11, 13, 15, 17};
    Transposition(arr);
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%-2d ", arr[i][j]);
        }
        putchar('\n');
    }
}