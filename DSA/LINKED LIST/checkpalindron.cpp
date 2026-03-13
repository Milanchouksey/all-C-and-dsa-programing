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
    int arr[6]={1,1,2,2,1,1};
    for(int i=0;i<6;i++)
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
     if(head->next==NULL)
     {return 0;}
     int count=0;
     listnode*temp=head;
     while(temp)
    {
        count++;
        temp=temp->next;
    };
     count/=2;
     listnode*current=head,*previous=NULL;
     //SKIP NUMBER OF NODES
     while(count--)
     {
        previous=current;
        current=current->next;

     };
        previous->next=NULL;
        //REVERSE THE SECOND LIST
        listnode*front;
        previous=NULL;
        while(current)
        {
            front=current->next;
            current->next=previous;
            previous=current;
            current=front;
        };
        //PREVIOUS IS POINTING TO SECOND LIST
        //HEAD IS POINTING THE FIRST LIST
        listnode*head1=head,*head2=previous;
            while(head1)
            { 
               if(head1->data!=head2->data)
               return 0;
               head1=head1->next;
               head2=head2->next;

            }
                return 1;
        
             }