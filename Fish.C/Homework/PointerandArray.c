/*
0. str[3] 用指针法如何表示？
    *(str+1)
    
1.假设整型指针变量 p 存放的地址值是 0x11008888，那么请问 p + 1，p + 2，p + 4 和 p + 8 的地址分别是？
    0x11008888c，0x1100890，0x11008898，0x110088a8

2.请问 str[20] 是否可以写成 [20]str？
    可以。因为在访问数组的元素的时候，数组名被解释为数组第一个元素的地址。所以 str[20] == *(str + 20) == *(20 + str) == [20]str

3.while (n-- && (*target2++ = *target1++) != '\0')
    实现 strncpy 函数的功能（具体实现代码见下方动动手）。
    这道题比较考“经验”了，初学者很难想象出来的（So，想不出来不要泄气，以后看到就晓得了~）
    
4.while ((*target2++ = *target1++) != '\0' && n--)
答：不能。因为这么做会超出要求 1 个字符（比如要求拷贝 5 个字符，实际拷贝了 6 个），
因为代码的逻辑是 *target2++ = *target1++ 先赋值，再判断 n-- 。

*/

#include <stdio.h>
#define MAX 1024

// 0. 获取字符串的长度 —— strlen 函数
//基础要求：使用 fgets 函数（使用文档 -> 传送门）读取用户输入的字符串（英文），并用指针法来计算字符串的字符个数 

/* int main(){
    char arr[MAX];
    int length = 0;
    char *target = arr;

    printf("请输入字符：");
    fgets(arr, MAX, stdin);

    while(*target++ != '\n'){
        length++;
    }

    printf("你总共输入了 %d 个字符！", length);

} */

//进阶要求：请自行观察你当前系统对中文字符的处理方式，并设计一个可以统计中文字符以及中英文混合字符的程序。

/* 
int main(){
    char arr[MAX];
    int length = 0;
    char *target = arr;

    printf("请输入字符：");
    fgets(arr, MAX, stdin);
    // 最安全、兼容所有长度（2字节、3字节、4字节）的写法
    while (*target != '\0') {
        // 0xC0 是 11000000，0x80 是 10000000
        // 如果最高两位不是 10，说明它是新字符的起始字节
        if ((*target & 0xC0) != 0x80) { 
            length++;
        }
        target++;
    }
    
    while(*target != '\n'){
        if((int)*target++ < 0) target++;
        length++;
    }

    printf("你总共输入了 %d 个字符！", length);
} 
*/

//小甲鱼答案

/* 
int main(){
    int length = 0;
    char str[1024];
    char *target = str;
    char ch;

    printf("请输入一个字符串：");
    fgets(str, MAX, stdin);

    while (1){
        ch = *target++;
        if (ch == '\0') break;
        if ((int)ch < 0) target += 1;
        length++;
    }

    printf("你总共输入了 %d 个字符\n", length - 1);
    return 0;
}
 */

//1. 拷贝字符串 —— strcpy 和 strncpy 函数
//基础要求：使用 fgets 函数读取用户输入的字符串（英文）并存储到字符数组 str1 中，并利用指针，将 str1 中的字符串拷贝到字符数组 str2 中。

/* int main(){
    char str1[MAX], str2[MAX];
    char *target1 = str1, *target2 = str2;

    printf("请输入一个字符串到 str1 中：");
    fgets(str1, MAX, stdin);
    printf("正在拷贝 str1 到 str2 中...\n");

    while((*target2++ = *target1++) != '\0');

    printf("拷贝成功！现在 str2 为：%s", str2);

} */

//进阶要求：实现 strncpy 函数，让用户输入需要拷贝的字符个数（注意：该程序需要能够正确拷贝中英混合的字符串）。

/* int main(){
    char str1[MAX], str2[MAX];
    char *target1 = str1, *target2 = str2;
    int count = 0, number, length = 0;

    printf("请输入一个字符串到 str1 中：");
    fgets(str1, MAX, stdin);
    printf("请输入要拷贝的字符数量：");
    scanf("%d", &number);
    printf("正在拷贝 str1 到 str2 中...\n");

    while(length < number){
        if(*target1 == '\0'){
            *target2 = *target1;
            break;
        }

        if((int)*target1 < 0){
            while(count <= 1){
                *target2++ = *target1++;
                count++;
            }
            count = 0;
            length++;
        }
        else{
            *target2++ = *target1++;
            length++;
        }
    }

    printf("拷贝成功！现在 str2 为：%s", str2);

} */

//小甲鱼答案

/* int main()
{
        char str1[MAX];
        char str2[MAX];

        char *target1 = str1;
        char *target2 = str2;

        char ch;
        int n;

        printf("请输入一个字符串到 str1 中：");
        fgets(str1, MAX, stdin);

        printf("请输入需要拷贝的字符个数：");
        scanf("%d", &n);

        printf("开始拷贝 str1 的内容到 str2 中...\n");
        while (n--)
        {
               ch = *target2++ = *target1++;
               if (ch == '\0')
               {
                       break;
               }
               if ((int)ch < 0)
               {
                       *target2++ = *target1++;
                       *target2++ = *target1++;
               }
        }

        *target2 = '\0';

        printf("拷贝完毕！\n");
        printf("现在，str2 中的内容是：%s\n", str2);

        return 0;
} */

//2. 连接字符串 —— strcat 和 strncat 函数
//基础要求：使用 fgets 函数接收用户输入的两个字符串到 str1 和 str2 中，将 str2 连接到 str1 后边，并打印出来。

/* int main(){
    char str1[MAX], str2[MAX];
    char *target1 = str1, *target2 = str2;

    printf("请输入一个字符串到 str1 中：");
    fgets(str1, MAX, stdin);
    printf("请输入一个字符串到 str2 中：");
    fgets(str2, MAX, stdin);
    printf("正在将字符串 str2 拼接到 str1 后面...");

    while(*target1 != '\n'){
        *target1++;
    }
    while((*target1++ = *target2++) != '\n');

    printf("现在 str1 的内容是：%s", str1);

} */

//进阶要求：实现 strncat 函数，让用户输入需要连接到 str1 后边的字符个数（注意：该程序需要能够正确拷贝中英混合的字符串）。

/* int main(){
    char str1[MAX], str2[MAX];
    char *target1 = str1, *target2 = str2;
    int num;
    char ch;

    printf("请输入一个字符串到 str1 中：");
    fgets(str1, MAX, stdin);
    printf("请输入一个字符串到 str2 中：");
    fgets(str2, MAX, stdin);
    printf("请输入要拼接的字符的长度：");
    scanf("%d", &num);
    printf("正在将字符串 str2 拼接到 str1 后面...\n");

    while(*target1 != '\n'){
        *target1++;
    }
    while(num--){
        ch = *target1 = *target2; 
        if((int)ch < 0){
            *target1++ = *target2++;
            *target1++ = *target2++;
        }
        else *target1++ = *target2++;
    }

    printf("现在 str1 的内容是：%s", str1);
} */

//小甲鱼答案

/* int main()
{
        char str1[2 * MAX]; // 确保连接后不越界
        char str2[MAX];

        char *target1 = str1;
        char *target2 = str2;

        char ch;
        int n;

        printf("请输入第一个字符串：");
        fgets(str1, MAX, stdin);

        printf("请输入第二格字符串：");
        fgets(str2, MAX, stdin);

        printf("请输入需要连接的字符个数：");
        scanf("%d", &n);

        // 将指针指向 str1 的末尾处
        while (*target1++ != '\0')
                ;
        // 我们希望 str1 最后边的 '\0' 和 '\n' 都被覆盖掉
        target1 -= 2;

        while (n--)
        {
                ch = *target1++ = *target2++;
                if (ch == '\0')
                {
                        break;
                }
                if ((int)ch < 0)
                {
                        *target1++ = *target2++;
                        *target1++ = *target2++;
                }
        }

        *target1 = '\0';

        printf("连接后的结果是：%s\n", str1);

        return 0;
} */

//3. 比较字符串 —— strcmp 和 strncmp 函数
//基础要求：使用 fgets 函数接收用户输入的两个字符串（仅支持英文）到 str1 和 str2 中，对比 str1 和 str2，如果两个字符串完全一致，打印“完全一致”；如果存在不同，打印第一处不同的位置。

/* int main(){
    char str1[MAX], str2[MAX];
    char *target1 = str1, *target2 = str2;
    int count = 0, flag = 0;

    printf("请输入字符串到 str1:");
    fgets(str1, MAX, stdin);
    printf("请输入字符串到 str2:");
    fgets(str2, MAX, stdin);

    while(*target1++ == *target2++){
        count++;
        if(*target1=='\n' || *target2=='\n'){
            flag = 1;
            break;
        }
    }
    if(flag) printf("str1 和 str2 完全相同！");
    else printf("第 %d 个字符不同", count+1);
} */

//进阶要求：实现 strncmp 函数，允许用户指定前 n 个字符进行对比，这一次要求支持中英文混合的字符串比较噢!

/* int main(){
    char str1[MAX], str2[MAX];
    char *target1 = str1, *target2 = str2;
    char ch;
    int count, num, flag = 1;

    printf("请输入字符串到 str1:");
    fgets(str1, MAX, stdin);
    printf("请输入字符串到 str2:");
    fgets(str2, MAX, stdin);
    printf("请输入要比较的字符串长度：");
    scanf("%d", &num);
    count = num;

    while(num--){
        ch = *target1;
        if((int)ch < 0){
            if(*target1++ != *target2++){
                if(*target1++ != *target2++){
                    flag = 0;
                    break;
                }
            }
            else{
                target1++;
                target2++;
            }
        } 
        else if(*target1++ != *target2++){
            flag = 0;
            break;
        }
    }

    if(flag) printf("str1 和 str2 的前 %d 个字符完全相同！", count);
    else printf("第 %d 位字符不同！", count-num);
} */

//小甲鱼答案

/* int main()
{
        char str1[MAX];
        char str2[MAX];

        char *target1 = str1;
        char *target2 = str2;

        char ch;
        int index = 1, n;

        printf("请输入第一个字符串：");
        fgets(str1, MAX, stdin);

        printf("请输入第二个字符串：");
        fgets(str2, MAX, stdin);

        printf("请输入需要对比的字符个数：");
        scanf("%d", &n);

        while (n && *target1 != '\0' && *target2 != '\0')
        {
                ch = *target1;
                if (ch < 0)
                {
                        if (*target1++ != *target2++ || *target1++ != *target2++)
                        {
                                break;
                        }
                }
                if (*target1++ != *target2++)
                {
                       break;
                }
                index++;
                n--;
        }

        if ((n == 0) || (*target1 == '\0' && *target2 == '\0'))
        {
                printf("两个字符串的前 %d 个字符完全相同！\n", index);
        }
        else
        {
                printf("两个字符串不完全相同，第 %d 个字符出现不同！\n", index);
        }

        return 0;
} */