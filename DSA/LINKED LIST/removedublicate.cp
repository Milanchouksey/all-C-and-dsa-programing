#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class node{
    public:
    int data;
    node*next=NULL;
    node*pre=NULL;
    node(int value){
        data=value;

    }
};
int main(){
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<n;
    node*head=NULL;
    node*temp;
    node*trial=NULL;
    for(int i=0;i<n;i++){
        if(head==NULL){
            head=new node(arr[i]);
            temp=head;
        }
        else{
            temp->next=new node(arr[i]);
            trial=temp;
            temp=temp->next;
            temp->pre=trial;
        }
    }