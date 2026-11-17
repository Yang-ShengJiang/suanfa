#include<stdio.h>
#include<stdlib.h>
typedef struct{
    int num;
    int cnt;
}Item;

int countDivisors(int num){
    int cnt=0;
    for(int i=1;i*i<=num;i++){
        if(num%i==0){
            if(i*i==num) cnt++;
            else cnt+=2;
        }
    }
    return cnt;
}

int cmp(const void *a,const void *b){
    Item* x=(Item*)a;
    Item* y=(Item*)b;
    if(x->cnt!=y->cnt){
        return y->cnt-x->cnt;
    }else{
        return y->num-x->num;
    }
}

int main(void){
    int n;
    scanf("%d",&n);

    Item a[10000];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i].num);
        a[i].cnt=countDivisors(a[i].num);
    }
    qsort(a,n,sizeof(Item),cmp);
    for(int i=0;i<n;i++){
        printf("%d ",a[i].num);
    }
    return 0;
}