/*
0. 通常程序猿口中的“指针”，指的是什么东西？LQXxD?+
    答：内存的地址。来自：bbs.fishc.com
1. 指针变量只能存放地址吗？
    答：是的，请务必确保这个规则已经深入你的内心。必要试图将你的聪明才智用在适当的地方。
2. 请问 int * a, b, c; 定义了多少个指针变量？
    答：一个。只有 a 是指针变量，b 和 c 是普通整型变量。
3. 请问 int *(a, b, c); 定义了多少个指针变量？
    答：语法错误。学 C 语言可不能偷懒，int *a, *b, *c; 才是定义三个指针变量。
4. 在内存中捕获到一组 32 位数据如下：
    0110 0111 0110 1100 0110 1111 0110 0010
    请问它的值可能是（多选，可借助计算工具）：
        A. 1 个 32 位整数：
        B. 2 个 16 位整数：
        C. 4 个字符：
        D. 浮点数：
    答：A、B、C 和 D 都正确！呃……这辈子走得最长的路就是小甲鱼的套路…… 
        出这道题呢，主要是为了让大家理解一点：不能简单地通过检查内存中的一个值来判断它的类型。其实它还可以被解释为机器指令！
        内存中存放的值不是 0 就是 1，如何解释，主要看定义。如果你看不到定义（你在逆向破解一个程序），
        那么为了判断值的类型，你必须观察程序中这个值的使用方式（如果使用整型算术指令，这个值就被解释为整数；如果使用浮点型指令，它就是浮点数）。
*/

#include <stdio.h>

/* int Compare_max(int x, int y);
int Compare_min(int x, int y);

int main(){
    int a,b,c;

    printf("请输入三个数：");
    scanf("%d %d %d", &a, &b, &c);

    int max = Compare_max(Compare_max(a, b), Compare_max(b, c));
    int min = Compare_min(Compare_min(a, c), Compare_min(b, c));
    int middle = a + b + c - max - min;

    printf("%d <= %d <= %d", min, middle, max);
}

int Compare_max(int x, int y){
    return x > y ? x : y;
}

int Compare_min(int x, int y){
    return x < y ? x : y;
} */

/* int main(){
    int m, n, k = 0, count = 0;
    int temp = 0;
    long long int arr[1024] = {0};

    printf("请输入一个整数：");
    scanf("%d", &m);
    n = m*m*m;

    for(int i = 1; i < n; i += 2){
        temp = 0;
        count = 0;
        k = 0;

        for(int j = i; j < n; j += 2){
            temp += j;
            arr[k++] = j;
            count++;

            if(temp == n){
                if(count > 3){
                    printf("%d = %d + %d + ... + %d\n", n, arr[0], arr[1], arr[count-1]);
                    return 0;
                }
                else {
                    printf("%d = %d + %d + %d\n", n, arr[0], arr[1], arr[2]);
                    return 0;
                }
            
            }
            else if(temp > n) break;

        }
    }
} */

int main(){
    int m, n, k = 0, count = 0, flag = 0;
    char A;
    int temp = 0;
    long long int arr[100][1000] = {0};

    printf("请输入一个整数：");
    scanf("%d", &m);

    printf("是有要打印全部式子？[Y/N] ");
    scanf(" %c", &A);
    if(A == 'Y') flag = 1;

    for(int l = 3; l <= m; l++){
//M:      n = l*l*l;        
        n = l*l*l;

        for(int i = 1; i < n; i += 2){
            temp = 0;
            count = 0;
            k = 0;

            for(int j = i; j < n; j += 2){
                temp += j;
                arr[l][k++] = j;
                count++;

                if(temp == n && count == l){

                    if(flag) {
                        printf("%d = ", n);
                        for(int i = 0; i < count; i++){
                                printf("%d + ",arr[l][i]);
                            }
                            printf("\b\b  \n");
                        // l++;
                        // if(l <= m)goto M;
                        // else return 0;
                    }                    
                    else{
                        printf("%d = %d + %d + ... + %d\n", n, arr[l][0], arr[l][1], arr[l][count-1]);
                        // l++;
                        // if(l <= m)goto M;
                        // else return 0;
                    }
                }
                else if(temp > n) break;

            }
        }
    }
}




