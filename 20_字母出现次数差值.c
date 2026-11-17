#include<stdio.h>
int main(void){
    char s[10005];
    scanf("%s",s);
    char c1,c2;
    scanf(" %c %c",&c1,&c2);//第一个%c前面的空格用于跳过上一个sacnf留下的\n
    int a=0,b=0;
    for(int i=0;s[i]!='\0';i++){
        if(s[i]==c1) a++;
        if(s[i]==c2) b++;
    }
    int c=a-b;
    if(c<0) c*=-1;
    printf("%d",c);
}