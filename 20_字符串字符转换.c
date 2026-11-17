#include<stdio.h>
int main(void){
    char ch='a';
    while (scanf("%c",&ch)==1){
        if((ch>'A'&&ch<'Z')||(ch>'a'&&ch<'z')){
            ch=187-ch;
        }   
        printf("%c",ch);
    }
    return 0;
}

