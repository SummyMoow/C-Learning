#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int card[54] = {0};



void shuffle_deck(){
    int temp, flag = 0;
    for (int i = 0; i < 54; i++){
        card[i] = 0;
    }

    for (int i = 0; i < 54; i++){
A:
    temp = ((rand() % 54) + 1);
    for (int j = 0; j <= i; j++)
        if (card[j] == temp)
            flag = 1;
    if (flag){
        flag = 0;
        goto A;
    } 
        card[i] = temp;
        flag = 0;
    }
}

char *card_name(int num){
    switch (num){
    /* ---- 1~13 : 黑桃 ---- */
    case 1:
        return "黑桃A ";
    case 2:
        return "黑桃2 ";
    case 3:
        return "黑桃3 ";
    case 4:
        return "黑桃4 ";
    case 5:
        return "黑桃5 ";
    case 6:
        return "黑桃6 ";
    case 7:
        return "黑桃7 ";
    case 8:
        return "黑桃8 ";
    case 9:
        return "黑桃9 ";
    case 10:
        return "黑桃10";
    case 11:
        return "黑桃J ";
    case 12:
        return "黑桃Q ";
    case 13:
        return "黑桃K ";

    /* ---- 14~26 : 红桃 ---- */
    case 14:
        return "红桃A ";
    case 15:
        return "红桃2 ";
    case 16:
        return "红桃3 ";
    case 17:
        return "红桃4 ";
    case 18:
        return "红桃5 ";
    case 19:
        return "红桃6 ";
    case 20:
        return "红桃7 ";
    case 21:
        return "红桃8 ";
    case 22:
        return "红桃9 ";
    case 23:
        return "红桃10";
    case 24:
        return "红桃J ";
    case 25:
        return "红桃Q ";
    case 26:
        return "红桃K ";

    /* ---- 27~39 : 梅花 ---- */
    case 27:
        return "梅花A ";
    case 28:
        return "梅花2 ";
    case 29:
        return "梅花3 ";
    case 30:
        return "梅花4 ";
    case 31:
        return "梅花5 ";
    case 32:
        return "梅花6 ";
    case 33:
        return "梅花7 ";
    case 34:
        return "梅花8 ";
    case 35:
        return "梅花9 ";
    case 36:
        return "梅花10";
    case 37:
        return "梅花J ";
    case 38:
        return "梅花Q ";
    case 39:
        return "梅花K ";

    /* ---- 40~52 : 方块 ---- */
    case 40:
        return "方块A ";
    case 41:
        return "方块2 ";
    case 42:
        return "方块3 ";
    case 43:
        return "方块4 ";
    case 44:
        return "方块5 ";
    case 45:
        return "方块6 ";
    case 46:
        return "方块7 ";
    case 47:
        return "方块8 ";
    case 48:
        return "方块9 ";
    case 49:
        return "方块10";
    case 50:
        return "方块J ";
    case 51:
        return "方块Q ";
    case 52:
        return "方块K ";

    /* ---- 大小王 ---- */
    case 53:
        return "小王  ";
    case 54:
        return "大王  ";
    }
}

void print_hands(){
    printf("player A:");
    for (int i = 0; i < 18; i++){
        printf("%s ", card_name(card[i]));
    }
    putchar('\n');
    printf("player B:");
    for (int i = 18; i < 36; i++){
        printf("%s ", card_name(card[i]));
    }
    putchar('\n');
    printf("player C:");
    for (int i = 36; i < 54; i++){
        printf("%s ", card_name(card[i]));
    }
    putchar('\n');
}

int main(){
    char ch;
    time_t t;

    srand((unsigned)time(&t));

    shuffle_deck();

    printf("现在玩家手里的牌为:\n");
    print_hands();

    while(1){
        printf("是否退出?[Y]/[N]");
        scanf(" %c", &ch);
        if(ch == 'N'){
            printf("是否洗牌?[Y]/[N]");    
            scanf(" %c", &ch);
            if(ch == 'Y'){
                shuffle_deck();
                print_hands();
            }
        } 
        else break;
   }
}