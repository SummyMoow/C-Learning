#include <stdio.h>
int main(){
    int ch;
    int count = 0;
    FILE *fp;

    fp = fopen("12", "r");
    printf("翻译后原文是：");
    
    while((ch = fgetc(fp)) != EOF){
        if(ch >= 'a' && ch <= 'z') ch = (26 - (ch - 'a' +1) + 1 + 'a' - 1);
        if(ch >= 'A' && ch <= 'Z') ch = (26 - (ch - 'A' +1) + 1 + 'A' - 1);
        fputchar((char)ch);
    }

    fclose(fp);

    return 0;
}