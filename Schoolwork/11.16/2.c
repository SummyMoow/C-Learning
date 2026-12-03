#include <stdio.h>

void printBoard(int board[9][9]) {
    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            printf("%d ", board[i][j]);
            if ((j + 1) % 3 == 0 && j != 8) printf("| ");
        }
        printf("\n");
        if ((i + 1) % 3 == 0 && i != 8) {
            printf("----------------------\n");
        }
    }
    printf("\n");
}

int isValid(int board[9][9], int row, int col, int num) {
    for (int i = 0; i < 9; i++) {
        if (board[row][i] == num || board[i][col] == num) {
            return 0;
        }
    }
    int startRow = (row / 3) * 3;
    int startCol = (col / 3) * 3;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[startRow + i][startCol + j] == num) {
                return 0; 
            }
        }
    }
    return 1; 
}


int solveRecursive(int board[9][9]) {
    for (int r = 0; r < 9; r++) {
        for (int c = 0; c < 9; c++) {
            if (board[r][c] == 0) { 
                for (int num = 1; num <= 9; num++) {
                    if (isValid(board, r, c, num)) {
                        board[r][c] = num;
                        if (solveRecursive(board)) {
                            return 1; 
                        }
                        board[r][c] = 0;
                    }
                }
                return 0;
            }
        }
    }
    return 1;
}


int solveIterative(int board[9][9]) {
    int isFixed[81] = {0}; 
    int numTry[81] = {0};  
    int pos = 0;          

    for (int i = 0; i < 81; i++) {
        if (board[i / 9][i % 9] != 0) {
            isFixed[i] = 1;
        }
    }

    while (pos >= 0 && pos < 81) {
        if (isFixed[pos]) { 
            pos++;
            continue;
        }

        int r = pos / 9;
        int c = pos % 9;
        int found = 0;

     
        for (int num = numTry[pos] + 1; num <= 9; num++) {
            if (isValid(board, r, c, num)) {
                board[r][c] = num;
                numTry[pos] = num;
                found = 1;
                break;
            }
        }

        if (found) {
            pos++;
        } else {
            board[r][c] = 0;
            numTry[pos] = 0; 
            pos--;        

            while (pos >= 0 && isFixed[pos]) {
                pos--;
            }
        }
    }
    
    return pos == 81; 
}

int main() {
   
    int initialBoard[9][9] = {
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

    int boardRec[9][9];
    int boardIter[9][9];

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            boardRec[i][j] = initialBoard[i][j];
            boardIter[i][j] = initialBoard[i][j];
        }
    }

    printf("递归\n");
    if (solveRecursive(boardRec)) printBoard(boardRec);
    

    printf("非递归\n");
    if (solveIterative(boardIter)) printBoard(boardIter);

    return 0;
}