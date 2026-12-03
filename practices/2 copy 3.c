#include <stdio.h>
#include <string.h>

int main(){

    int ASCII[128] = {0};
    char str[128] = "";
    int max = 0, j = 0, count = 0;
    int ch;

    printf("请输入一行字符串:");

    while((ch = getchar()) != '\n'){
        ASCII[ch]++;
        count++;
    }

    for(int i = 0; i < 128; i++){
        if(ASCII[i]){
            str[j++] = i;
            if(ASCII[i] > ASCII[max]) max = i;
        }
    }
    str[j] = '\0';

    printf("你一共是输入了%d个字符,其中不同的字符有%d个\n", count, strlen(str));
    printf("它们是:%s\n", str);
    printf("出现最多的字符是%c,一共出现了%d次\n", max, ASCII[max]);

}