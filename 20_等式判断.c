#include<stdio.h>

int main(void){
    int n,a,b,c;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf(" %d %d %d",&a,&b,&c);
        if(a+b==c||a*b==c||a-b==c||a%b==c||(a%b==0&&a/b==c)){
            printf("YES\n");
        }else{
            printf("NO\n");
        }
    }
    return 0;
}