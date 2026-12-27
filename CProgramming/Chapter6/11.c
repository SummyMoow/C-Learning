#include <stdio.h>
int main(){
    char str[5];
    for(int i = 0; i < 5; i++){
        str[i] = '*';
    } 

    for(int i = 0; i < 5; i++){
        for(int j = 1; j <= i+1; j++){
            putchar(' ');
        }
        printf("%s\n", str);
    }

    return 0;
}