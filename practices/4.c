#include <stdio.h>
#include <math.h>

void sort(long long int *arr, int length){
    long long int temp;
    for (long long int i = 0; i < length - 1; i++){
        for (long long int j = 0; j < length - 1; j++){
            if (arr[j] > arr[j + 1]){
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main(){
    long long int n;
    scanf("%ld", &n);
    long long int arr[n];

    for(long long int i = 0; i < n; i++){
        if(scanf(" %ld", &arr[i]) == EOF) break;
    }

    sort(arr, n);
    long long ret = 0;
    for(long long int i = 0; i < n; i++){
        ret += abs(arr[i] - arr[n/2]);
    }
    printf("%d", ret);
}