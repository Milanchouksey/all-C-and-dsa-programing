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
    node*head;
    head=NULL;
    int arr[5]={1,2,3,4,5};
    //insert the value at the end;
    head=create_linkedlist(arr,0,5);

    //print the value
    node*temp;
    temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
   
}