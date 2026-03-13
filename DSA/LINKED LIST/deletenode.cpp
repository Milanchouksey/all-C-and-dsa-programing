#include<iostream>
#include<algorithm>
using namespace std;
class node{
    public:
    int data;
    node*next=NULL;
node(int value){
    data=value;
}

};
int main(){
    int arr[]={1,2,3,4,5};
    node*head;
    node*tail;
    tail=NULL;
    head=NULL;
    for(int i=0;i<5;i++){
        // node*head;
        if(head==NULL){
            head=new node(arr[i]);
            tail=head;
        }
        else{
            tail->next=new node(arr[i]);
            tail=tail->next;
            
        }
        }
        //delete node in starting 
        // node*dele=head;
        // head=dele->next;
        // delete dele;
        //delete node in end
        node*curr=head;
        node*pre=NULL;
//         while(curr->next!=NULL)
// {
//     pre=curr;
//     curr=curr->next;
// }    
// delete curr;
// pre->next=NULL;
//delete particular node
while(curr->data!=3)
{pre=curr;
curr=curr->next;}

   pre->next=curr->next;
   delete curr;
    node*temp;
    temp=head;
    while(temp!=NULL){
        cout<<temp->data;
        temp=temp->next;
    }
   
}