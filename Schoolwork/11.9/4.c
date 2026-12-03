/* 
4、设计程序实现将输入的十六进制数转换十进制数并输出。
*/

#include <stdio.h>

int main(){

    int num;
    unsigned i,j,sum = 0,x;
    char array[100] = {0};

    printf("请输入16进制数：");
    fgets (array, 10, stdin);

     for (i = 0; array[i] != '\0' && array[i] != '\n'; i++){
        if (array[i] >= '0' && array[i] <= '9') {
            num = array[i] - '0';       
        } 
        else if (array[i] >= 'A' && array[i] <= 'F') {
            num = array[i] - 'A' + 10;  
        } 
        else if (array[i] >= 'a' && array[i] <= 'f') {
            num = array[i] - 'a' + 10;  
        } 
        sum = sum*16 + num; 
    }
    printf ("二进制为: %d", sum);
    
}