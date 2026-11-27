#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int cmp(const void *a,const void *b){
    char x=*(char*)a;
    char y=*(char*)b;
    return y-x;
}

int main(void){
    char x[20],y[20],s[50];
    scanf(" %s %s",x,y);
    strcpy(s,x);
    strcat(s,y);

    int n=strlen(s);
    qsort(s,n,sizeof(char),cmp);
    
    printf("%s",s);

    return 0;
}