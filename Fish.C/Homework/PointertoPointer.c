/*
0. **p, ***p
1.int num = 520;
    int *p1 = &num, *p2 = &num;
    int *pp1 = *p1;
    int *p3 = pp1;
2. p为变量时，*&p与p等价;
    当p为指针时，&*p与p等价;
3. &a是一个数组的地址，sizeof为140;
    &a[0]是数组首元素的地址，sizeof为4;
4.kale
5. *(*(*(pa + 3) + 2) + 1) 
   *(*(*(ppa + 3) + 2) + 1)

*/

// 0. 分割字符串。用户输入一个英文句子，你的程序将这个字符串按空格进行分割，返回由单词组成的二维数组。nlJ*xAtIk
//要求：来自：bbs.fishc.com
//返回的二维数组必须尽可能地节省空间（利用C语言的变长数组来实现）
//不能使用现成的函数帮忙（你只能 #include <stdio.h>）
//程序实现如下：来自：
//分割后的结果存放在 result 二维数组中，这个二维数组的尺寸是根据用户输入的单词长度而定的
#include <stdio.h>

int count = 0;

int Maxlength(char str[1000]){
    char *p = str;
    int length[100] = {0};
    int max = 0;

    while(*p != '\0'){ 
        while(*p == ' ') p++;
        if(*p == '\0')break;
        count++;
        while((*p != ' ') && (*p != '\0')){
            length[count]++;
            p++;
        }
    }

    for(int j = 0; j <= count; j++){ max = max > length[j] ? max : length[j];}

    return max;
}


int main(){
    char str[1000];

    printf("请输入一个英文句子：");
    fgets(str, 1000, stdin);
    for(int m = 0; m<1000; m++){
        if(str[m] == '\n'){
            str[m] = '\0';
            break;
        }
    }

    int length = Maxlength(str), j = 0, k = 0;
    char result[count][length+1];
    char *p = str, *pa = (char *)&str;
    
    
    while(*p != '\0'){
        while(*p == ' ')p++;   
        while(*p != '\0'){
            if (*p == ' ')break;
            result[j][k++] = *(p++);
        }
        result[j][k] = '\0';
        j++;
        k = 0;
    }

    printf("分割结果已存储到result[%d][%d]的二维数组", count, length);
    printf("现在依次打印每个单词：\n");
    for(int l = 0; l < count; l++){
        printf("%s\n", result[l]);
    }

    return 0;
}