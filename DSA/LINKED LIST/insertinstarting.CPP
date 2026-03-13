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
    node *head;
    head=new node(4);
     cout<<head->data<<endl;
     cout<<head->next<<endl;
     int arr[]={1,2,3,4,5};
     for(int i=0;i<5;i++)
     {
        if(head==NULL){
            head=new node(arr[i]);
        }
        else{
            node*temp;
            temp=new node(arr[i]);
            temp->next=head;
            head=temp;
        }
}
//jb node starting me ho tb usse kese delete kare
//     node*code;
//     code->next=head;
//     head=head->next;
node*temp=head;
while(temp){
    cout<<temp->data<<" ";
    temp=temp->next;
}

}