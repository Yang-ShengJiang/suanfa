#include<stdio.h>

int n,k;
long long a[10005];

int check(long long mid){

}

int main(void){
    
    scanf("%d %d",&n,&k);
    for(int i=0;i<n;i++){
        scanf("%lld",&a[i]);
    }
    long long left=0;
    long long right=2000000000LL;

    while(left<right){
        long long mid=left+(right-left)/2;
        if(check(mid)){}
    }
    return 0;
}