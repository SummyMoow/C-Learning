/* 
5、开灯问题
有n盏灯，编号为1 ~ n，第1个人把所有灯打开，第2个人按下所有编号为2的倍数的开关（这些灯将被关掉），第3个人按下所有编号为3的倍数的开关
（其中关掉的灯将被打开，开着的灯将被关闭），以此类推，一共有k个人，编号为1 ~ k。请问最后有哪些灯是开着的？
设计要求：
（1）输入灯的个数n和人数k
（2）输出最后开着的灯的编号。
（3）k<=n<=100
*/

#include <stdio.h>

int main(){
    int i,j,p,l,n,k;
    int array[101] = {0};
    printf("请输入灯的个数:");
    scanf("%d",&n);
    printf("请输入人数:");
    scanf("%d",&k);

    for (p = 0; p < n; p++){
       array[p] = !array[p];
    }

    for (i = 2; i <= k; i++){
        for (j = 1; i*j <= n; j++){
            array[i*j-1] = !array[i*j-1];
        }
    }
    printf("打开的灯有：");
    for (l = 0; l < n; l++){
        if (array[l]) printf("%d ",l+1);
    }
}

