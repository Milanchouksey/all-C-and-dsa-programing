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
int main(){
    node*head,*tial;
    head=tial=NULL;
    int arr[5]={1,2,3,4,5};
    //insert the value at the end;
    for(int i=0;i<=5;i++)
    {
        //linked list is empty
        if(head==NULL)
        {
            head=new node(arr[i]);
            tial=head;
        }
        //linked list is present
        else
        {
            tial->next=new node(arr[i]);
            tial=tial->next;
        }
    }
    //jb node ending me ho tb usse kese delete kare
    
   
     
    node*code,*privious;
    code=head;
    privious=NULL;
    while(code->next!=NULL)
    {
        privious=code;
        code=code->next;
       
    }
     privious->next=code->next;
    delete code;
    
        
    //printing of linked list
    node*temp;
    temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
   
}