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
int main(){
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


