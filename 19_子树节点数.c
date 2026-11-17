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

Node *searchBST(Node*root,int k){
    if(!root){
        return NULL;
    }
    if(root->val==k) return root;
    if(root->val>k) return searchBST(root->left,k);
    if(root->val<k) return searchBST(root->right,k);
    return NULL;
}

int countnodes(Node *root){
    if(!root) return 0;
    return 1+countnodes(root->left)+countnodes(root->right);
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
    Node *p=searchBST(root,k);
    if(!p){
        printf("0\n");
    }else{
        printf("%d",countnodes(p));
    }

    return 0;
}