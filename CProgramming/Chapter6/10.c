#include <stdio.h>
int main(){
    int  ch;
    int number_count = 0, s_word_count = 0, l_word_count = 0, char_count = 0;
    
    FILE *fp;
    fp = fopen("10", "r");

    while (( ch = fgetc(fp)) != EOF)
    {
        if(ch >= '0' && ch <='9') number_count++;
        else if(ch >= 'A' && ch <= 'Z') l_word_count++;
        else if(ch >= 'a' && ch <= 'z') s_word_count++;
        else char_count++;
    }

    fclose(fp);

    printf("总计：\n数字%d个\n小写字母%d个\n大写字母%d个\n其他字符%d个", number_count, s_word_count, l_word_count, char_count);
    return 0;
}