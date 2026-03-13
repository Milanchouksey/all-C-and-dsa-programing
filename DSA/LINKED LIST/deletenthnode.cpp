#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
class node{
    public:
    int data;
    node*next=NULL;
    node(int value)
     {
        data=value;
     }
};   
   int main(){
    int arr[]={1,2,3,4,5};
     int n=sizeof(arr)/sizeof(arr[0]);
     cout<<n;
     node*head=NULL;
     node*trial=NULL;
    for(int i=0;i<n;i++){
        if(head==NULL){
        head=new node(arr[i]);
        trial=head;
        cout<<head->data;
        }
        else
            {trial->next=new node(arr[i]);
            trial=trial->next;}
    }
    node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;}
        //delete of nth node
       int m;
        cout<<"put the number of deleting node:m";
        cin>>m;
       n-=m;
       
      node*curr=head;
      node*pre=NULL;
      
      while(n--){
        pre=curr;
        curr=curr->next;

      }
        pre->next=curr->next;
        delete curr;
        node*temper=head;
    while(temper!=NULL){
        cout<<temper->data;
        temper=temper->next;}

    }

      