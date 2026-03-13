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
    int arr1[]={1,2,3,4,5};
    node*head1;
    node*tail1;
    tail1=NULL;
    head1=NULL;
    for(int i=0;i<5;i++){
        // node*head;
        if(head1==NULL){
            head1=new node(arr1[i]);
            tail1=head1;
        }
        else{
            tail1->next=new node(arr1[i]);
            tail1=tail1->next;
            
        }
        }int arr2[]={6,7,8,9};
        node*head2;
        node*tail2;
        tail2=NULL;
        head2=NULL;
        for(int i=0;i<4;i++){
            // node*head;
            if(head2==NULL){
                head2=new node(arr2[i]);
                tail2=head2;
            }
            else{
                tail2->next=new node(arr2[i]);
                tail2=tail2->next;
                
            }
            }node*head=new node(0);
            node*back=head;
            while(head1&&head2){
                if(head1->data<=head2->data){
                    back->next=head1;
                    head1=head1->next;
                    back=back->next;
                    back->next=NULL;
                    }
                    else{
                        back->next=head2;
                        head2=head2->next;
                        back=back->next;
                        back->next=NULL;
                    }
                }
                if(head1){
                    back->next=head1;
                }else{
                    back->next=head2;
                }
                back=head;
                head=back->next;
                delete back;
            
            node*temp=head;
    while(temp)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}