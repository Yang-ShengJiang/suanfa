#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int val;
    struct Node *left,*right;
}Node;

Node* insert(Node* root,int x){
    if(root==NULL){
        Node* newnode=malloc(sizeof(Node));
        newnode->val=x;
        newnode->left=newnode->right=NULL;
        return newnode;
    }
    
    if(x<root->val){
        root->left=insert(root->left,x);
    }
    else if(x>root->val){
        root->right=insert(root->right,x);
    }
    return root;
}

void searchBST(Node*root,int k){
    int num=1;
    Node *curr=root;
    while(curr&&curr->val!=k){
        num++;
        if(k<curr->val){
            curr=curr->left;
        }else{
            curr=curr->right;
        }
    }
    if(!curr){
        printf("-1\n");
    }else{
        printf("%d",num);
    }
    
}

int main(void){
    int n,k;
    scanf("%d %d",&n,&k);//整数个数 查询的节点
    Node *root=NULL;
    for(int i=0;i<n;i++){
        int x;
        scanf("%d",&x);
        root=insert(root,x);
    }
    searchBST(root,k);
    

    return 0;
}