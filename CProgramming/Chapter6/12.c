#include <stdio.h>
int main(){
    char ch;
    int count = 0;
    FILE *fp;

    fp = fopen("12", "r");

    while((ch = fgetc(fp)) != EOF){
        if(count == 0)printf("原文是：");
        putchar(ch);
        if(ch >= 'a' && ch <= 'z') ch = (26 - (ch - 'a' +1) + 1 + 'a' - 1);
        if(ch >= 'A' && ch <= 'Z') ch = (26 - (ch - 'A' +1) + 1 + 'A' - 1);
        if((count++) == 1)printf("翻译后原文是：");
        fputchar(ch);
    }

    fclose(fp);

    return 0;
}