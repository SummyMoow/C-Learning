#include <stdio.h>
int main(){
   int temp[5] = {1,2,3,4,5};
   int (*p2)[5] = &temp;
   for(int i=0; i <= 4; i++){
      printf("%d",*(*p2 + i));
   }
}