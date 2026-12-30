#include <stdio.h>
int main(){
    char ch;
    int arr[1024];
    int num = 0;
    
    printf("请输入数字(空格相隔,换行结束):");
    while((ch = getchar()) != '\n'){
        if(ch >= '0' && ch <= '9') arr[num++] = (int)(ch - '0'); 
    }
    int m;
    printf("请输入后移位数m的值:");
    scanf(" %d", &m);
    
}