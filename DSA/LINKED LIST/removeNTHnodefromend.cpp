#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
class listnode{
    public:
    int data;
    listnode*next;
 listnode(int  data){
    this->data=data;
    next=NULL;
    }
};
int main(){
    listnode*head=NULL;
    listnode*tial=NULL;
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    for(int i=0;i<10;i++)
    {
        //linked list is empty
        if(head==NULL)
        {
            head=new listnode(arr[i]);
            tial=head;
        }
        //linked list is present
        else
        {
            tial->next=new listnode(arr[i]);
            tial=tial->next;
        }
    }
    //print the linked list
      listnode*temp1=head;
     while(temp1!=NULL){
        cout<<temp1->data<<" "<<endl;
        temp1=temp1->next;
     }
    // remove the nth node i linked list
     listnode*temp=head;
     int count=0;
     while(temp!=NULL){
        count++;
        temp=temp->next;

     }
     int n;
     cout<<"enter the value of node: ";
     cin>>n;
     count-=n;
    //  if (count=0)
    //  {   
    //     temp=head;
    //     head=head->next;
    //     delete temp;
    //     return head->data;
    //  }
     listnode*curr=head,*prev=NULL;
     while(count--){
          prev=curr;
          curr=curr->next;
     }
     prev->next=curr->next;
     delete curr;

      //print the linked list after remover
     listnode*temp2=head;
     while(temp2!=NULL){
        cout<<temp2->data<<" "<<endl;
        temp2=temp2->next;
     }
     //remove every kth value node
     listnode*current =head,*previous=NULL;
     int count1=1;
     int k;
     cout<<"enter the value of k:";
     cin>>k;
     while(current)
     {
        if(k==count1){
            previous->next=current->next;
            delete current;
            current=previous->next;
            count1=1;
        }
        else
            previous=current;
            current=current->next;
            count1++;
     }
    
     listnode*temp3=head;
     while(temp3!=NULL){
        cout<<temp3->data<<" "<<endl;
        temp3=temp3->next;
}}
