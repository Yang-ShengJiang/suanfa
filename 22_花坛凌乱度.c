#include<stdio.h>
#include<stdlib.h>

int n,k;
long long a[10005];

int check(long long mid){
    int dp[10005];
    int max_keep=1;
    for(int i=0;i<n;i++){
        dp[i]=1;
        for(int j=0;j<i;j++){
            if(abs(a[i]-a[j])<=(i-j)*mid){
                if(dp[i]<dp[j]+1)
                dp[i]=dp[j]+1;
            }
        }
        if(dp[i]>max_keep){
            max_keep=dp[i];
        }
        
    }
    if((n-max_keep)<=k) return 1;
    else return 0;
}

int main(void){
    
    scanf("%d %d",&n,&k);
    for(int i=0;i<n;i++){
        scanf("%lld",&a[i]);
    }
    long long left=0;
    long long right=2000000000LL;
    long long ans=right;
    while(left<=right){
        long long mid=left+(right-left)/2;
        if(check(mid)){
            ans=mid;
            right=mid-1;
        }else{
            left=mid+1;
        }
    }
    printf("%lld\n",ans);
    return 0;
}