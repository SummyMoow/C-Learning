/*
2、有11个字母{q,w,e,r,t,y,u,M,o,p,e},利用数组进行排序并输出。要求用冒泡法和选择法两种方法实现排序，并分别记录两种排序方法的比较次数与交换次数。
*/ 

//冒泡法
/*
#include <stdio.h>

int main(){
    char array[] = {'q','w','e','r','t','y','u','M','o','p','e'};
    char temp;
    int exchange_num = 0, compare_num = 0;

    for (int j = 10; j >= 0; j--){
        for (int i = 0; i < j; i++){
            compare_num ++;
            if (array[i] > array[i+1]){
                temp = array[i] + array[i+1];
                array[i] = array[i+1];
                array[i+1] = temp - array[i];
                exchange_num ++;
            } 
        } 
    }

    printf("冒泡法:\n");
    for (int k = 0; k < 11; k++){
        printf("%c",array[k]);
    }
    putchar('\n');
    printf("Times of compare: %d\n",compare_num);
    printf("Times of exchange: %d\n",exchange_num);

    return 0;
}
*/

//选择法
#include <stdio.h>

int main(){
    char array[] = {'q','w','e','r','t','y','u','M','o','p','e'};
    int temp,exchange_num = 0, compare_num = 0, flag = 0;

    for (int j = 0; j < 10; j++){
        for (int i = j+1; i < 11; i++){
            if (array[i] < array[flag]) flag = i;
            compare_num++;
        }
        if (flag != j){
            temp = array[j];
            array[j] = array[flag];
            array[flag] = temp;
            exchange_num ++;
        }
        flag = j+1;     
    }

    printf("选择法:\n");
    for (int k = 0; k < 11; k++){
        printf("%c",array[k]);
    }
    putchar('\n');
    printf("Times of compare: %d\n",compare_num);
    printf("Times of exchange: %d\n",exchange_num);

    return 0;
}