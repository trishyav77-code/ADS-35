#include <iostream>
using namespace std;
struct node{
    int data;
    struct node *left;
    struct node *right;
    struct node *father;


};
struct node *MakeNode(int x){
     struct node *p;
     p=(struct node *)malloc(sizeof(struct node));
     p->data=x;
     p->left=NULL;
     p->right=NULL;
 p->father=NULL;
     return p;
}
 struct node *BSTSearch(struct node *tree,int key){
    struct node *p;
    p=tree;//address of root node
    while(p!=NULL){
        if(key==p->data)
        return p;
        else if(key<p->data)
           p=p->left;
        else
            p=p->right;

 }
 return NULL;
}
void BSTDelete(struct node **tree,int key){
    struct node *p,*q,*r;
    p=*tree;
    q=NULL;
    while(p!=NULL){
        if(key==p->data)
            break;
        q=p;
        if(key<p->data)
            p=p->left;
        else
            p=p->right;
    }
    if(p==NULL)
        return;
    if(p->left==NULL && p->right==NULL){
        if(q==NULL)
            *tree=NULL;
        else if(q->left==p)
            q->left=NULL;
        else
            q->right=NULL;
    }
    else if(p->left!=NULL && p->right!=NULL){
        r=p->right;
        while(r->left!=NULL)
            r=r->left;
        p->data=r->data;
        BSTDelete(&p->right,r->data);
    }
    else{
        r=(p->left!=NULL)?p->left:p->right;
        if(q==NULL)
            *tree=r;
        else if(q->left==p)
            q->left=r;
        else
            q->right=r;

    }
}



void BSTInsert(struct node **tree,int key){
    struct node *p ,*q , *r;
    p=*tree;
    q=NULL;
    while(p!=NULL){
        q=p;
        if(key<p->data)
            p=p->left;

        
        else
            p=p->right;
    }
        r=MakeNode(key);
        if(key<q->data)
            q->left=r;
        
        else
        
            q->right=r;
      r->father=q;

    }
    void BSTInorder(struct node *tree){
        if(tree!=NULL){
            BSTInorder(tree->left);
            cout<<tree->data<<" ";
            BSTInorder(tree->right);
        }
    }
    int BSTMax(struct node *tree){
        struct node *p;
        p=tree;
        while(p->right!=NULL)
            p=p->right;
        return p->data;
    }
    int BSTMin(struct node *tree){
        struct node *p;
        p=tree;
        while(p->left!=NULL)
            p=p->left;
        return p->data;
    }
    int main(){
        struct node *root ,*p;
        root=NULL;
        int i;
        int A[10]={89,67,34,78,45,30,68,200,100,90};
        root=MakeNode(A[0]);
        for(i=1;i<10;i++){
            BSTInsert(&root,A[i]);
        }
    cout<<"Minimum value in the BST is: "<<BSTMin(root)<<endl;
    cout<<"Maximum value in the BST is: "<<BSTMax(root)<<endl;
        cout<<"Inorder Traversal of the BST is: ";
        BSTInorder(root);
        p = BSTSearch(root,10);
        if(p==NULL)
            cout<<"\nKey not found";
        else
            cout<<"\nKey found: "<<p->data;
    }
      

