/*
2、创建一个 单向链表 来记录学生信息，人数3--5人；链表结点为结构变量，结构的要求如下：
struct stu_info
{
         char stu_num[10];  //学号
         char stu_name[8];  //姓名
         char stu_sex[2];    //性别
         int stu_score;    //成绩
         struct stu_info *next;
};
程序设计要求：
（1）插入新的学生信息(插入节点的位置可任意指定）
（2）删除指定的学生信息
（3）根据学号查询并显示查询到的学生信息
（4）以上三项任务分别自定义函数实现，执行后显示执行结果
（5）程序运行后要求可以循环执行前三项操作，直到选择退出时结束程序
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stu_info
{
    char stu_num[10]; // 学号
    char stu_name[12]; // 姓名
    char stu_sex[10];  // 性别
    int stu_score;     // 成绩
    struct stu_info *next;
};

void Addstu_info(struct stu_info **header){
    struct stu_info *previous = NULL;
    struct stu_info *current = *header;
    struct stu_info *new;
    int pos;

    new = (struct stu_info *)malloc(sizeof(struct stu_info));
    printf("请输入学生的学号：");
    scanf(" %s", (new->stu_num));
    printf("请输入学生的名字：");
    scanf(" %s", (new->stu_name));
    printf("请输入学生的性别：");
    scanf(" %s", (new->stu_sex));
    printf("请输入学生的成绩：");
    scanf(" %d", &(new->stu_score));
    printf("请输入插入的位置：");
    scanf(" %d", &pos);

    for(int i = 1; current != NULL && i < pos; i++){
        previous = current;
        current = current->next;
    }
    new->next = current;
    
    if(previous == NULL) *header = new;
    else previous->next = new;

}

void Searchstu_info(struct stu_info *header, char *num){
    struct stu_info *temp = header;

    while (temp != NULL && strcmp(temp->stu_num, num) != 0) temp = temp->next;

    if (temp != NULL){
        printf("姓名：%s\n", temp->stu_name);
        printf("性别：%s\n", temp->stu_sex);
        printf("成绩：%d\n", temp->stu_score);
    }
    else printf("查无此人！\n");
}

void Deletestu_info(struct stu_info **header, char *num){
    struct stu_info *previous;
    struct stu_info *current = *header;
    
    while(current != NULL && strcmp(current->stu_num, num)){
        previous = current;
        current = current->next;
    }

    if (current == NULL){
        printf("查无此人！\n");
        return;
    }

    if (previous == NULL) *header = current->next;
    else previous->next = current->next;

    free(current);
    printf("删除完毕！\n");
}

void Printstu_info(struct stu_info *header){
    struct stu_info *current;
    int count = 1;
    current = header;
    while(current != NULL){
        printf("第%d名学生的信息如下：\n", count);
        printf("学号：%s ", current->stu_num);
        printf("姓名：%s ", current->stu_name);
        printf("性别：%s ", current->stu_sex);
        printf("成绩：%d \n", current->stu_score);
        current = current->next;
        count++;
    }
}

void Releasestu_info(struct stu_info **header){
    struct stu_info *temp;
    while(*header != NULL){
        temp = *header;
        *header = (*header)->next;
        free(temp); 
    }
}

int main(){
    struct stu_info *header = NULL;
    char choice;

    do{
        printf("1.录入学生信息\n");
        printf("2.查询学生信息\n");
        printf("3.删除学生信息\n");
        printf("4.退出\n");
        printf("请选择进行的操作：");
        scanf(" %c", &choice);
        switch(choice){
            case '1':{
                Addstu_info(&header);
                Printstu_info(header);
                break;
            }
            case '2':{
                char num[10];
                printf("请输入学号：");
                scanf("%9s", num);
                Searchstu_info(header, num);
                break;
            }
            case '3':{
                char num[10];
                printf("请输入学号：");
                scanf("%9s", num);
                Deletestu_info(&header, num);
                Printstu_info(header);
                break;
            }
        }
    }while(choice != '4');

    Releasestu_info(&header);

    return 0;
}
