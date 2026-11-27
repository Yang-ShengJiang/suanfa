#include<stdio.h>
#include<string.h>
int main(void){
    char s[1005];
    int start=0;
    scanf("%s",s);
    for(int i=0;i<=strlen(s);i++){//注意strlen不算0
        if(s[i]=='\0'||s[i]=='.'){
            int end=i-1;

            char temp[1000];
            int t_idx=0;
            for(int j=start;j<=end;j++){
                temp[t_idx++]=s[j];
            }
            temp[t_idx]='\0';

            if(strcmp(temp,"www")==0||strcmp(temp,"com")==0||strcmp(temp,"cn")==0){
                printf("%s",temp);
            }else{
                for(int k=end;k>=start;k--){
                    printf("%c",s[k]);
                }
            }
            if(s[i]=='.') printf(".");
            start=i+1;
        }
    }
    return 0;
}