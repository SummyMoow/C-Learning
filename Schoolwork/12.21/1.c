/*
假设有3个学生，每个学生有三门课的成绩，设计程序从键盘输入每个学生的相关数据(具体包括学号、姓名、语文成绩、数学成绩、英语成绩，每个学生的具体数据内容由设计者自定)，并要求计算出每个学生的平均成绩并进行保存。存储学生数据的结构模型可以选择线性表或者单向链表，数据结构中结构变量的组成元素和类型由设计者根据题目要求自己定义。
将已输入的学生数据信息和计算出的平均分数写入文件stud.txt，并通过读取该文件显示到屏幕上来检查stud.txt文件中的学生平均分计算是否正确。
实验报告要求：
1、提供实现以上题目要求的源代码程序（包括对代码中的主要函数及程序段进行注释说明）
2、实验报告中要提供程序运行过程及各步骤执行结果的截图
*/

#include <stdio.h>
#include <stdlib.h>

/* int main(){
    int stu_number_w[3][1];
    char stu_name_w[3][10];
    double stu_chinese_score_w[3][1];
    double stu_math_score_w[3][1];
    double stu_english_score_w[3][1];
    double stu_average_score_w[3][1];

    int stu_number_r[3][1];
    char stu_name_r[3][10];
    double stu_chinese_score_r[3][1];
    double stu_math_score_r[3][1];
    double stu_english_score_r[3][1];
    double stu_average_score_r[3][1];

    for (int i = 0; i < 3; i++){
        if (i == 0)
            printf("请输入学生信息(学号 姓名 语文成绩 数学成绩 英语成绩):\n");
        scanf("%d %s %lf %lf %lf", &stu_number_w[i][0], stu_name_w[i], &stu_chinese_score_w[i][0], &stu_math_score_w[i][0], &stu_english_score_w[i][0]);
        stu_average_score_w[i][0] = (stu_chinese_score_w[i][0] + stu_math_score_w[i][0] + stu_english_score_w[i][0]) / 3.0;
    }
    putchar('\n');

    printf("学生信息如下:\n");
    printf("学号 姓名 语文成绩 数学成绩 英语成绩 平均成绩\n");
    printf("==============================================\n");
    for (int i = 0; i < 3; i++){
        printf("%2d   %s   %6.2lf   %6.2lf   %6.2lf   %6.2lf\n", stu_number_w[i][0], stu_name_w[i], stu_chinese_score_w[i][0], stu_math_score_w[i][0], stu_english_score_w[i][0], stu_average_score_w[i][0]);
    }

    putchar('\n');

    FILE *fp;

    if ((fp = fopen("stud.txt", "w")) == NULL){
        printf("文件打开失败！\n");
        exit(1);
    }

    fprintf(fp, "学号  姓名  语文成绩  数学成绩  英语成绩  平均成绩\n");
    fprintf(fp, "==============================================\n");
    for (int i = 0; i < 3; i++){
        fprintf(fp, "%2d   %s   %6.2lf   %6.2lf   %6.2lf   %6.2lf\n", stu_number_w[i][0], stu_name_w[i], stu_chinese_score_w[i][0], stu_math_score_w[i][0], stu_english_score_w[i][0], stu_average_score_w[i][0]);
    }

    fclose(fp);

    if ((fp = fopen("stud.txt", "r")) == NULL){
        printf("文件打开失败！\n");
        exit(1);
    }

    char buf[256];
    fgets(buf, sizeof(buf), fp);
    fgets(buf, sizeof(buf), fp);

    for (int i = 0; i < 3; i++){
        fscanf(fp, "%d   %s   %lf   %lf   %lf   %lf\n", &stu_number_r[i][0], stu_name_r[i], &stu_chinese_score_r[i][0], &stu_math_score_r[i][0], &stu_english_score_r[i][0], &stu_average_score_r[i][0]);
    }

    fclose(fp);
    printf("从文件中读取到平均成绩如下：\n");
    for(int i = 0; i < 3; i++){
        printf("%s:%.2lf   ", stu_name_r[i], stu_average_score_r[i][0]);
        if (stu_average_score_r[i][0] == stu_average_score_w[i][0]) printf("成绩无误！\n");
    }


    return 0;
} */
#include <math.h>
#define EPSELON 0.005

struct Stu_Info{
    int stu_number;
    char stu_name[20];
    double stu_chinese_score;
    double stu_math_score;
    double stu_english_score;
    double stu_average_score;
};

int main(){
    struct Stu_Info stud_w[3], stud_r[3]; 

    printf("请输入学生信息(学号 姓名 三科成绩):\n");
    for (int i = 0; i < 3; i++){
        scanf("%d %s %lf %lf %lf",
              &stud_w[i].stu_number, stud_w[i].stu_name,
              &stud_w[i].stu_chinese_score, &stud_w[i].stu_math_score, &stud_w[i].stu_english_score);
        stud_w[i].stu_average_score =
            (stud_w[i].stu_chinese_score + stud_w[i].stu_math_score + stud_w[i].stu_english_score) / 3.0;
    }

    FILE *fp = NULL;
    if ((fp = fopen("stud.txt", "w")) == NULL){
        printf("文件打开失败！\n");
        exit(1);
    }

    fputs("学号 姓名 语文成绩 数学成绩 英语成绩 平均成绩\n", fp);
    fputs("--------------------------------------------\n", fp);
    for (int i = 0; i < 3; i++){
        fprintf(fp, "%d %s %6.2f %6.2f %6.2f %6.2f\n",
                stud_w[i].stu_number, stud_w[i].stu_name,
                stud_w[i].stu_chinese_score, stud_w[i].stu_math_score,
                stud_w[i].stu_english_score, stud_w[i].stu_average_score);
    }
    fclose(fp);

    if ((fp = fopen("stud.txt", "r")) == NULL){
        printf("文件打开失败！\n");
        exit(1);
    }

    char buf[256];
    fgets(buf, sizeof(buf), fp);
    fgets(buf, sizeof(buf), fp);

    for (int i = 0; i < 3; i++){
        fscanf(fp, "%d %s %lf %lf %lf %lf",
               &stud_r[i].stu_number, stud_r[i].stu_name,
               &stud_r[i].stu_chinese_score, &stud_r[i].stu_math_score,
               &stud_r[i].stu_english_score, &stud_r[i].stu_average_score);
    }
    fclose(fp);
    putchar('\n');
    printf("文件中读取到的平均成绩为\n");
    for (int i = 0; i < 3; i++){
        printf("%s %6.2f  ", stud_r[i].stu_name, stud_r[i].stu_average_score);
        if(fabs(stud_r[i].stu_average_score-stud_w[i].stu_average_score) < EPSELON) printf("成绩无误！\n");
        else printf("成绩有误！\n");
    }

    return 0;
}