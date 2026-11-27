#include<stdio.h>
#include<string.h>
int main(void){
    char phone[55];
    scanf("%s",phone);
    int n,flag=0;
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        char z[55],m[55],s[55];
        scanf(" %s %s %s",z,m,s);
        if(strcmp(phone,s)==0){
            flag=1;
            for(int j=0;j<strlen(m);j++){
                if('a'<=m[j]&&'z'>=m[j]) m[j]-=('a'-'A');
                else if('A'<=m[j]&&'Z'>=m[j]) m[j]+=('a'-'A');
            }
            printf("%s %s\n",z,m);
        }
    }
    if(!flag) printf("empty\n");
    return 0;
}