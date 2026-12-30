#include <stdio.h>

int main(){
    int *pa, *pb, *pc;
    scanf("%d %d %d", pa, pb, pc);

    int *max = pa, *min = pb, *sum;

    *max = *max > *pb ? *max : *pa;
    *max = *max > *pc ? *max : *pa;
    *min = *min < *pa ? *min : *pa;
    *min = *min < *pc ? *min : *pc;

    *sum = *pa + *pb + *pc;
    printf("%d < %d < %d", *min, *sum - *min - *max, *max);
}