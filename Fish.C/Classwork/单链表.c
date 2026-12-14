#include <stdio.h>
#include <stdlib.h>

struct Book {
    char bookname[50];
    char author[20];
    struct Book *nextpointer; 
};

void Addbook(struct Book **);
void printlibrary(struct Book *);
void release(struct Book **);


void Addbook(struct Book **library){
    struct Book *book, *temp;

    book = (struct Book *)malloc(sizeof(struct Book));

    printf("请输入书名：");
    scanf("%s", book->bookname);
    printf("请输入作者：");
    scanf("%s", book->author);

    if(*library != NULL){
        temp = *library;
        *library = book;
        book->nextpointer = temp;
    }
    else{
        *library = book;
        book->nextpointer = NULL;
    }

}

void printlibrary(struct Book *library){
    struct Book *book;
    int count = 1;
    book = library;
    while(book != NULL){
        printf("第%d本书：", count);
        printf("书名：%s ", book->bookname);
        printf("作者：%s\n", book->author);
        count++;
        book = book->nextpointer;
    }
}

void release(struct Book **library){
    struct Book *temp;
    while(library != NULL){
        temp = (*library)->nextpointer;
        free(library);
        *library = temp;
    }
}

int main(){
    char ch;
    struct Book *header = NULL;
    
    while(1){
        printf("是否录入书籍？[Y]/[N]");
        do{
            ch = getchar();
        }while(ch != 'Y' && ch  !='N');
        
        if (ch == 'Y') Addbook(&header);
        else break;
    }

    printf("是否打印书籍？[Y]/[N]");
    do
    {
        ch = getchar();
    } while (ch != 'Y' && ch != 'N');
    if (ch == 'Y') printlibrary(header);

    release(&header);
}
