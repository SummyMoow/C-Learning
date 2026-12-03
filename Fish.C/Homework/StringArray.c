/* 
0.new
1.18
  7
2.超出了字符串长度
3.可能缺少'\0'而无法结束
4.？
*/

#include <stdio.h>
#include <string.h>

/* int main(){
    
    char arr1[100];
    char arr2[100];
    int n, temp;

    printf("请输入第一个字符串:");
    fgets(arr1, sizeof(arr1), stdin);
    arr1[strcspn(arr1, "\n")] = '\0';

    printf("请输入第二个字符串:");
    fgets(arr2, sizeof(arr2), stdin);
    arr2[strcspn(arr2, "\n")] = '\0';

    printf("请输入比较的字符数:");
    scanf("%d", &n);

    for(int k = 0; k < n; k++){
        temp = (int)(arr1[k] - arr2[k]);
        if(temp) break; 
    }

    printf("比较的结果是:%d", temp);
} */
/* 
int main(){
    char arr[21];
    int flag = -1;

    printf("请输入一行文本:");
    fgets(arr, 21, stdin);
    
  
    for(int i = 0; i < 20; i++){
        if(arr[i] == ' ') flag = i;
    }
    if(flag != -1)arr[flag] = '\0';

    printf("你输入的文本是:%s", arr);  
}*/

int main(){
    int ASCII[128] = {0};
    char str[128] = "";
    int max = 0, j = 0, count = 0;
    int ch;

    while((ch = getchar()) != '\n'){
        ASCII[ch]++;
        count++;
    }

    for(int i = 0; i < 128; i++){
        if(ASCII[i]){
            str[j++] = i;
            if(ASCII[i] > ASCII[max]) max = i;
        }
    }

    str[j] = '\0';

    printf("你一共是输入了%d个字符,其中不同的字符有%d个\n", count, strlen(str));
    printf("它们是:%s\n", str);
    printf("出现最多的字符是%c,一共出现了%d次\n", max, ASCII[max]);

}