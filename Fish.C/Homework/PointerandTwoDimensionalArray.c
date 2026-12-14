/*
0. vve
1. 一样
2. i的地址 第二行第二个
3. (*ptr)[y][z]
4. xxx
    #include <stdio.h>

    int main()
    {
        char array[2][3][5] = {
            {{'a', 'b', 'c', 'd', 'e'},
            {'f', 'g', 'h', 'i', 'j'},
            {'k', 'l', 'm', 'n', 'o'}},
            {{'p', 'q', 'r', 's', 't'},
            {'u', 'v', 'w', 'x', 'y'},
            {'z', '1', '2', '3', '4'}}};

        printf("%c%c%c%c\n", *(*(*array + 1) + 2), *(*(*(array + 1) + 1) + 2), ***array, *(**array + 1));

        return 0;
    }
5. 9
*/
#include <stdio.h>

//0. 编写一个程序，接收用户的输入，并将前 9 个字符以正方形矩阵（3 * 3）的方式输出。 
/* 
int main()
{
    char arr[10];
    int j = 0;

    fgets(arr, 10, stdin);
    
    char (*ptr)[3] = (char (*)[3])&arr;
    for(int i = 0; i <= 2;i++){
        do{
            printf("%c ", ptr[i][j++]);
        }while(j < 3);
        
        j = 0;
        putchar('\n');
    }
}
 */

//1. 这次不限制正方形矩阵的尺寸，要求程序自动计算用户输入的字符，并以最大的正方形矩阵输出（比如用户输入 17 个字符，输出 4 * 4 矩阵）

int main(){
    char arr[100];
    int i = 0, j;
    
    scanf("%s", arr);

    for(j = 1; j*j <= i; j++);
    j = j-1;

    char (*str)[j] = (char (*)[j])&arr;
    
    for(int i = 0; i < j; i++){
        int k = 0;
        do{
            printf("%c ", *(*(str+i) + (k++)));
        }while(k <= j);
    }
}