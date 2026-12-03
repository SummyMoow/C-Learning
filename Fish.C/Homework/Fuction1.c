/*
0.aefbcd
1.void func();
    printf
    return 0;
    };
    void has no return
2.告诉编译器要运行这个函数了
3.不是必要，可将函数定义放在主函数前面
4.会报错



*/
#include <stdio.h>

/*
int Print(int);

int main(){
    int number;
    printf("请输入空格数量:");
    scanf("%d",&number);
    Print(70);
    Print(73);
}

int Print(int temp){
    if (temp == 70){
        printf("########");
        printf("#       ");
        printf("######  ");
        printf("#       ");
        printf("#       ");
        printf("#       ");
        return 0;
    }
    if (temp == 73){
        printf("####    ");
        printf(" #      ");
        printf(" #      ");
        printf(" #      ");
        printf(" #      ");
        printf("####    ");
        return 0;
    }
}
*/

#include <stdio.h>

int Print(int,int);

int main(){
    int number;
    printf("请输入空格数量:");
    scanf("%d",&number);
    for (int i = 1; i <= 7; i++){
        Print(70,i);
        for(int j = 1; j <= number; j++){
            printf(" ");
        }
        Print(73,i);
        printf("\n");
    }

    
}

int Print(int temp,int rank){
    if (temp == 70){
        switch (rank){
        case 1:
            printf("########");
            break;
        case 2:
            printf("#       ");
            break;
        case 3:
            printf("######  ");
            break;
        case 4:
            printf("#       ");
            break;
        case 5:
            printf("#       ");
            break;
        case 6:
            printf("#       ");
            break;
        default:
            break;
        }
        return 0;
    }
    if (temp == 73){
        switch (rank){
        case 1:
            printf("####    ");
            break;
        case 2:
            printf(" #      ");
            break;
        case 3:
            printf(" #      ");
            break;
        case 4:
            printf(" #      ");
            break;
        case 5:
            printf(" #      ");
            break;
        case 6:
            printf("####    ");
            break;
        default:
            break;
        }
        return 0;
    }
}

