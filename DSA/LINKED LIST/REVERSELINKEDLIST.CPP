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
    int arr[5]={1,2,3,4,5};
    for(int i=0;i<5;i++)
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
      listnode*temp1=head;
     while(temp1!=NULL){
        cout<<temp1->data<<" "<<endl;
        temp1=temp1->next;}
    
    vector<int>ans;
    listnode*code=head;
    while(code!=NULL)
    {
       ans. push_back(code->data);
       code=code->next;
    }
    int i=ans.size()-1;
    code=head;
    while(code)
    {
        code->data=ans[i];
        i--;
        code=code->next;
    }
    listnode*temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    listnode*curr=head,*previous=NULL,*future=NULL;
     while(curr)
     {
        future=curr->next;
        curr->next=previous;
        previous=curr;
        curr=future;
     }
      listnode*temp2=head; 
     while(temp2!=NULL)
    {
        cout<<endl<<temp2->data<<" ";
        temp2=temp2->next;
    }
    


}