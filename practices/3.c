#include <stdio.h>
#include <string.h>

char str[1024];
int temp;


void switch_string(){
    extern int *left, *right;
    char ch;
    *(left++) += *(right)
}

int main(){
    fgets(str, sizeof(str), stdin);
    str[temp = strcspn(str, "\n")] = '\0'; 
    switch_string();
    int *right = &temp;
    int *left = 0;
}