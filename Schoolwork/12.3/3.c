#include <stdio.h>

int find(char *pa, int *length);

int find(char *pa, int *length){
    int target = 0, start, end, longest_length = 0, longest_start;
    while(pa[target] != '\n'){
        while(pa[target] == ' ' || pa[target] == '\n') target++;
        start = target++;
        while(pa[target] != ' ' && pa[target] != '\n'){
            target++;
            end = target;
        }
        *length = end - start;
        if(longest_length < *length){
            longest_length = *length;
            longest_start = start;
        }
    }

    *length = longest_length;
    return longest_start+1;
}

int main(){
    char str[1024];
    int length = 0, start;

    fgets(str, 1024, stdin);

    start = find(str, &length);

    printf("最长的单词在第 %d 个字符处，长度为 %d 个字符", start, length);
    
}