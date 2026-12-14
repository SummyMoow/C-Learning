#include <stdio.h>
#include <stdlib.h>

struct Char{
    char ch;
    struct Char *nextpointer;
};

void AddChar(struct Char **str){
    struct Char *newchar;
    static struct Char *tail;
    newchar = (struct Char *)malloc(sizeof(struct Char));

    printf("请输入一个字符(a~f):");
    scanf(" %c", &(newchar->ch));

    if(*str != NULL){
        tail->nextpointer = newchar;
        newchar->nextpointer = NULL;
    }
    else{
        *str = newchar;
        newchar->nextpointer = NULL;
    }
    tail = newchar;
}

void Printstr(struct Char *str){
    struct Char *temp = str;
    int count = 1;
    while(temp != NULL){
        printf("第%d个字符是：%c\n", count, temp->ch);
        temp = temp->nextpointer;
        count++;
    }
}

void Releasestr(struct Char **str){
    struct Char *temp;
    while(*str != NULL){
        temp = (*str)->nextpointer;
        free(*str);
        *str = temp; 
    }
}

int main(){
    struct Char *Header = NULL;
    char ch;

    
    while(1){
        printf("是否是录入字符？[Y]/[N]");
        scanf(" %c", &ch); 
        if(ch == 'Y') AddChar(&Header);
        else break;
    }

    printf("是否是打印字符？[Y]/[N]");
    scanf(" %c", &ch);
    if (ch == 'Y') Printstr(Header);

    Releasestr(&Header);
    
    return 0;
}
