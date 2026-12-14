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

/* 
#include <math.h>
int main(){
    char arr[100];
    int count = 0;
    
    scanf("%s", arr);

    for(int i = 0; ; i++){
        if(arr[i] != '\0') count++;
        else break;
    }

    count = (int)sqrt((double)count);

    char (*ptr)[count] = (char (*)[count])&arr;

    for(int i = 0; i < count; i++){
        for(int j = 0; j < count; j++){
            printf("%c ",ptr[i][j]);
        }
        putchar('\n');
    }

    return 0;
}
 */

//2.下表为广州市最近两年（2014年8月份 ~ 2016年8月份）的 PM2.5 检测数据表，请按要求编程

//要求A：编写一个程序，用户输入待查询年月份（输入格式：2015-03），输出该月份的 PM2.5 值。
float PM[3][12] = {
    -1, -1, -1, -1, -1, -1, -1, 31.3, 35.5, 58.7, 49.6, 55.5,
    59.8, 54.9, 33.1, 38.2, 26.6, 20.5, 27.8, 38.5, 41.5, 44.7, 38.1, 41.5,
    34.9, 36.4, 47.5, 37.9, 30.6, 23.4, 26.6, 34.3, -1, -1, -1, -1};
/* 
int main(){
    int year, month;

    printf("请输入带查询的年月份(年-月):");
    scanf("%d-%d", &year, &month);

    year -= 2014;
    month -= 1;

    if((year >= 0)&&(year <= 2)&&(month >= 0)&&(month <= 11)){
        if(PM[year][month] > 0) printf("%d年%d月PM2.5的值为:%.2f", year+2014, month+1, PM[year][month]);
        else printf("抱歉，该月份未收录数据!");
    }
    else printf("输入错误！");
}
 */

//要求B：将所有记录的数据打印为横向直方图。
int main(){
    float *p = &PM[0][0];
    float min = 100.0, max = 0.0, count = 20;

    for(int i = 0; i < 36; i++){
        if(p[i] > 0){
            min = min < p[i] ? min : p[i];
            max = max > p[i] ? max : p[i];
        }
    }
    printf("最小值:%.2f, 最大值:%.2f\n", min, max);

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 12; j++){
            if(PM[i][j] > 0){
                printf("%4d年%2d月:", i+2014, j+1);
                count = 20;
                do{
                    count++;
                    putchar('*');
                }while(PM[i][j] - count >= 0.5);
                putchar('\n');
            }
        }
    }

    return 0;
}