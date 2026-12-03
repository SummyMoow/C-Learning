#include <stdio.h>

int main(){
    int temp, x, y, max, min;
  
    scanf("%d %d",&x,&y);
    max = x>y ? x : y;
    min = x<y ? x : y;

    for (int i = 0; i < 100; i++){
        temp = max % min;
        max = min;
        if (temp == 0) break; 
        min = temp;
        
    }

    printf("最大公因数是:%d\n", min);
    printf("最小公倍数是:%d\n", x*y/min);

}


