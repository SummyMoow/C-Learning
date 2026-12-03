#include <stdio.h>


int arr[9][9] = {
    {0, 0, 6, 0, 1, 8, 4, 5, 9},
    {3, 0, 0, 2, 0, 4, 0, 0, 0},
    {1, 0, 4, 0, 0, 0, 0, 3, 0},
    {0, 3, 0, 9, 5, 0, 0, 6, 0},
    {9, 0, 0, 4, 0, 6, 0, 0, 7},
    {0, 6, 0, 0, 8, 7, 0, 9, 0},
    {0, 4, 0, 0, 0, 0, 9, 0, 5},
    {0, 0, 0, 7, 0, 5, 0, 0, 3},
    {6, 7, 5, 8, 9, 0, 2, 0, 0}
};



/*
void change_arr(int arr[][9], int row, int col, int val) {
    arr[row][col] = val; // 修改后，main 里的 sudoku 也会变
}
*/

int In_row(int arr[9][9], int row, int target) {
    for (int c = 0; c < 9; c++) {
        if (arr[row][c] == target) return 1;
    }
    return 0;
}

int In_col(int arr[9][9], int col, int target) {
    for (int r = 0; r < 9; r++) {
        if (arr[r][col] == target) return 1;
    }
    return 0;
}

int In_ninesquare(int arr[9][9], int row, int col, int target){
    int i, j;
    i = row/3;
    j = col/3;
    for (int x = 3*i; x < 3*i+3; x++){
        for (int y = 3*j; y < 3*j+3; y++){
            if (arr[x][y] == target) return 1;
        }
    }
    return 0;
}

int Blink(int arr[9][9], int row, int col){
    if (arr[row][col] == 0){
        for (int k = 1; k < 10; k++){
            if (!In_row (arr, row, k) && !In_col (arr, col, k) && !In_ninesquare (arr, row, col, k)) arr[row][col] = k;
        }
    }
}
    

int main(){
    for (int i = 0; i < 9; i++){
        for (int j = 0; j < 9; j++){ 
            Blink (arr, i, j);
       //     if(In_row (arr, i, arr[i][j]) || In_col (arr, j, arr[i][j]) || In_ninesquare (arr, i, j, arr[i][j])) goto A;
        }
    }
    for (int i = 0; i < 9; i++){
        for (int j = 0; j < 9; j++){ 
            printf("%d ", arr[i][j]);
        }
        putchar('\n');
    }
}