#include <stdio.h>
typedef long long int  LL;

LL max(LL a, LL b){
    if(a >= b) return a;
    else return b;

}

int main(){
    LL num;
    scanf("%lld", &num);
    LL arr[num];

    for(LL i = 1; i <= num; i++){
        if(scanf(" %lld", &arr[i]) == EOF) break;
    }

    LL ret = -1e5, sum = 0;
    for(LL i = 0; i <= num; i++){
        ret = max(ret, arr[i]);
        sum += ret;
        if(sum < 0) sum = 0;
    }
    
    printf("%lld", sum);

    return 0;
}