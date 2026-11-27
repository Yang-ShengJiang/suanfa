#include<stdio.h>

int isPrime(int x){
    if(x<=1) return 0;
    if(x==2) return 1;
    if(x%2==0) return 0;
    for(int i=3;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
}

int isSeven(int x){
    int sum=0;
    while(x>0){
        sum=sum+x%10;
        x/=10;
    }
    return sum%7==0;
}

int isHuiwen(int x){
    int tmp=x,rev=0;
    while(tmp>0){
        rev=rev*10+tmp%10;
        tmp=tmp/10;
    }
    return x==rev;
}

int main(void){
    int n,m=0;
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        if(isPrime(i)&&isSeven(i)&&isHuiwen(i)) m++;
    }
    printf("%d",m);
    return 0;
}