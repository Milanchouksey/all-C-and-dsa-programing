#include<iostream> 
using namespace std;
class node{
    public:
    int data;
    node*left,*right;
    node(int x){
        data=x;
        left=right=NULL;
    }
};
void PREordertraversal(node*root){
    if(root==NULL){
        return;
    }
    cout<<root->data;
    PREordertraversal(root->left);
    PREordertraversal(root->right);

}
void INordertraversal(node*root){
    if(root==NULL){
        return;
    }
    
    INordertraversal(root->left);
    cout<<root->data;
    INordertraversal(root->right);

}
void POSTordertraversal(node*root){
    if(root==NULL){
        return;
    }
   
    POSTordertraversal(root->left);
    POSTordertraversal(root->right);
    cout<<root->data;

}
node*binary(){
    int x ;
    cin>>x;
    if(x==-1)
    return NULL; 
    node*temp=new node(x);
    cout<<"enter the left child "<<x<<":";
    temp->left=binary();
    cout<<"enter the right child "<<x<<":";
    temp->right=binary();
    return temp;

}
int main(){
    cout<<"enter the root node :";
    node*root;
    root=binary();
    //CODE FOR TRAVERSAL
    cout<<"PREordertraversal is :";
    PREordertraversal(root);
    cout<<endl;
    cout<<"INordertraversal is :";
    INordertraversal(root);
    cout<<endl;
    cout<<"POSTordertraversal is :";
    POSTordertraversal(root);

}