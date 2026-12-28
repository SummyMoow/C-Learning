#include <stdio.h>
#include <string.h>

int main(){
    char *str1 = "Hello, World!";
    char *str2 = "Nice to meet you!";
    char *str3 = "Progrmming is fun!";
    char *max_str, *min_str, *middle_str;

    if(strcmp(str1, str2) >= 0){
        max_str = str1;
        min_str = str2;
    }
    else{
        max_str = str2;
        min_str = str1;
    }

    if (strcmp(max_str, str3) >= 0);
    else max_str = str3;
    
    if (strcmp(min_str, str3) <= 0);
    else min_str = str3;
    
    if (str1 != min_str && str1 != max_str) {
        middle_str = str1;
    } else if (str2 != min_str && str2 != max_str) {
        middle_str = str2;
    } else {
        middle_str = str3;
    }

    printf("字符串从小到大依次为：\n%s\n%s\n%s\n", min_str, middle_str, max_str);
}