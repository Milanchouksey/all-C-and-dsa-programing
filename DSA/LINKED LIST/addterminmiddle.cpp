#include<iostream>
#include<algorithm>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node(int value){
        data=value;
        next=NULL;
    }
};
node*create_linkedlist(int arr[],int index,int size)
{
    if(index==size){
        return NULL;
    }
        node *temp;
        temp=new node(arr[index]);
        temp->next=create_linkedlist(arr,index+1,size);
        return temp;
}
int main(){
    node*head,*tial;
    head=tial=NULL;
    int arr[5]={1,2,3,4,5};
    //insert the value at the end;
    head=create_linkedlist(arr,0,5);
    int x=3;
    int value=30;
    node*temp=head;
    x--;
    while(x--){
        temp=temp->next;
    };
    node*temp2=new node(value);
    temp2->next=temp->next;
    temp->next=temp2;
    //jb midlle bala node  delete krna ho
//     if(x==1){
//         node*temp=head;
//         head=head->next;
//         delete temp;
//         cout<<head;
//     }
//     node*current=head;
//     node*previous=NULL;
//     x--;
// while(x--)
// {
//     previous=current;
//     current=current->next;
// }
//      previous->next=current->next;
//      delete current;
   
//     //print the value
     temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
   
}