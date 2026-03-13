#include<iostream>;
#include<queue>;
using namespace std;
class node{
    public:
    int data;
    node*left;
    node*right;
    node(int x)
   { data=x;
    left=right=NULL;
}
};int main(){
    queue<node*>q;
    int x;
    int first,second;
    cout<<"enter the root node: ";
    cin>>x;
    node*root=new node(x);
    q.push(root);
    //build the binary tree
    while(!q.empty()){
        node*temp=q.front();
        q.pop();
        //left side element
        cout<<"left child of"<<temp->data<<" ";
        cin>>first;
        if(first!=-1){
            temp->left=new node(first);
            q.push(temp->left);
        }
        //right side element
        cout<<"right child of"<<temp->data<<" ";
        cin>>second;
        if(second!=-1){
            temp->right=new node(second);
            q.push(temp->right);
        }
    }

}