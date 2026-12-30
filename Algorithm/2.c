#include <stdio.h>

typedef long long ll;

ll qpower(ll a, ll b, llp){
    ll ret;
    while(b){
        if(b & 1) ret = ret * a % p;
        a = a*a % p;
        b >>= 1;
    }
    return ret;
}


int main(){
    ll a, b, p;
    scanf("%lld %lld %lld", &a, &b, &p);

    printf("%lld^%lld mod %lld = %lld", a, b, p, qpower(a, b, p));

    return 0;


}