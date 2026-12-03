/*
（2）、一只青蛙一次可以跳上 1 级台阶，也可以跳上2 级。求该青蛙跳上一个n 级的台阶总共有多少种跳法。
设计要求：
①、主函数中输入台阶个数，自定义函数解决计算过程，计算结果在主函数中输出。
②、分别使用递归和非递归两种方法完成。

*/

/*
#include <stdio.h>
int frog(int n);

int main(){
    int x;

    scanf("%d", &x);
    printf("%d", frog(x-1));
    
    return 0;
}

int frog (int n){
    int l, i = 1, j = 1, k = 2;

    for (l = 1; l <= n; l++){
        k = i + j;
        i = j;
        j = k;  
    }

    return k;
}
*/


#include <stdio.h>
int frog(int n);

int main(){
    int x;

    scanf("%d", &x);
    printf("%d", frog(x));
    
    return 0;
}

int frog (int n){
    if (n == 1) return 1;
    else if (n == 2) return 2;
    else return frog(n-1) + frog(n-2);
}
