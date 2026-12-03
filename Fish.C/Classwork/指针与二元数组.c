#include <stdio.h>
int main(){
   int array1[4][5] = {0};
   printf("sizeof int: %d",sizeof(int));
   printf("array1 int: %p",array1);
   printf("array1 + 1: %p",array1 + 1);
//*(array+1) == array[1]   语法糖

   printf("------------------------------");

   int array2[4][5] = {0};
   int i,j,k = 0;
   for (i=0; i < 4; i++){
      for (j = 0; j < 5; j++){
         array2[i][j] = k++;
      }
   }
   printf("*(array2 +1): %p",*(array2 + 1));
   printf("array2[1]: %p",array2[1]);
   printf("&array[1][0]: %p",&array2[1][0]);
   printf("**(array2 + 1): %d",**(array2 + 1));

   printf("------------------------------");

      int array3[4][5] = {0};
   int l,m,n = 0;
   for ( l=0; l < 4; l++){
      for (m = 0; m < 5; m++){
         array3[l][m] = n++;
      }
   }
   printf("*(array3 +1): %p",*(array3 + 1));
   printf("array3[1]: %p",array3[1]);
   printf("&array3[1][0]: %p",&array3[1][0]);
   printf("**(array3 + 1): %d",**(array3 + 1));
   printf("*(*(array3 + 1) + 3): %d",*(*(array3 + 1) + 3));
   printf("array3[1][3]: %d",array3[1][3]);


}