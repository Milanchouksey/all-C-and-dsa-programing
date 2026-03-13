#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*right,*left;
    node(int value){
        data=value;
        right=left=NULL;
    }

};

node*insert(node*root,int target){
    if(!root)
    {node*temp=new node(target);
    return temp;}
    if(target<root->data)
    root->left=insert(root->left,target);
    if(target>root->data)
   { root->right=insert(root->right,target);}
   return root;
}//traversal by n order sort the tree
 void traversal(node*root){
    if(!root)
    return;
    traversal(root->left);
    cout<<root->data;
    traversal(root->right);


 }
 bool search(node*root,int target){
    if(!root)
    {return 0;}
    if(root->data==target)
    {return 1;}
    if(root->data>target)
    {return search(root->left, target);}
    else
    { return search(root->right, target);}

 }
int main(){
    int array[6]={9,1,3,4,5,6};
    node*root=NULL;
    for(int i=0;i<6;i++){
        root=insert(root,array[i]);
    }
    traversal(root);
    int target;
    cout<<endl<<"enter the element yu want to search";
    cin>>target;
   cout<<endl<<search(root,target);
}