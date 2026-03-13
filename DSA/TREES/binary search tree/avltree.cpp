#include<iostream>
#include<algorithm>
using namespace std;
class node{
    public:
    int data,height;
    node*left,*right;
    
    node(int value){
        data=value;
        height=1; 
        left=right=NULL;
    }
    
};  
int getheight(node*root){
    if(!root)
    return 0;
    
     return root->height;
    }
    int getbalance(node*root){
        return getheight(root->left)-getheight(root->right);
    }
    node*rightrotation(node*root){
        node*child=root->left;
        node*childleft=child->right;

        child->right=root;
        root->left=childleft;
        //update height
        root->height=1+max(getheight(root->left),getheight(root->right));
        child->height=1+max(getheight(child->left),getheight(root->right));
        return child;
    }
 node*leftrotation(node*root){
        node*child=root->right;
        node*childleft=child->left;

        child->left=root;
        root->right=childleft;
        //update height
        root->height=1+max(getheight(root->left),getheight(root->right));
        child->height=1+max(getheight(child->left),getheight(root->right));
        return child;
    }
node*insert(node*root,int key){
    if(!root)
  return  new node(key);
  if(key<root->data)
  {root->left=insert(root->left,key);}
  else if(key>root->data)
  {root->right=insert(root->right,key);}
  else  
     return root;
     //update height
  root->height=1+max(getheight(root->left),getheight(root->right)); 

  //check balance
  int balance=getbalance(root);
  //left left
  if(balance>1&&key<root->left->data){
     return rightrotation(root);
  }
  //right right
  else if(balance<-1&&key>root->right->data){
  return  leftrotation(root);
  }
  //left right;
  else if(balance>1&&key>root->left->data){
   root->left= leftrotation(root->left);
    return rightrotation(root);
  }
  //right left;
   else if(balance<-1&&key<root->right->data){
    root->right=rightrotation(root->right);
    return leftrotation(root);

   }
   else
    return root;

    }
   void inorder(node*root){
    if(!root)
    return;

    inorder(root->left);
    cout<<root->data  <<" ";
    inorder(root->right);

   }

    

int main(){
    node*root=NULL;
    root=insert(root,10);
   root= insert(root,30);
    root=insert(root,18);
    root=insert(root,6);
    root=insert(root,8);
    root=insert(root,11);
    cout<<"inorder is: ";
   inorder(root);
   return 0;
}