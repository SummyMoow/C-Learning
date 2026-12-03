/*
3、有15个数按大小顺序存放在一个数组中，输入一个数，要求用折半查找法找出该数是数组中第几个元素的值。如果该数不在数组中，则输出“无此数”。
以15个数用赋初值的方法在程序中给出，要查找的数用scanf函数输入。
设算法的输入实例中有序的关键字序列为：(1,5,13,19,26,27,56,64,75,80,88,89,105,106,120)，要查找的关键字分别是26、85、89并输出查找结果。
*/
#include <stdio.h>

int main(){
    int array[] = {1, 5, 13, 19, 26, 27, 56, 64, 75, 80, 88, 89, 105, 106, 120};
    int low = 0, middle = 0, high = 14, x;
    char flag = 0;

    printf("请输入查找的数据：");
    scanf("%d",&x);
    while (low <= high){
        middle = (low + high)/2;
        if (array[middle] < x) low = middle + 1;
        else if (array[middle] > x) high = middle -1;
        else if (array[middle] == x){
            printf("该数在第 %d 位！",middle+1);
            flag = 1;
            break;
        }
       
    }
    if (flag == 0){
            printf("查无此数！");
        }
}
