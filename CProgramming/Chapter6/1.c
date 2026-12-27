#include <stdio.h>
bool Is_Prime(int x){
    for(int i = 2; i*i <= x; i++){
        if(x % i == 0) return false;
    }
    return true;
}
int main(){
    for(int i = 2; i <= 100; i++){
        if(Is_Prime(i)) printf("%d ", i);
    }
    return 0;
}