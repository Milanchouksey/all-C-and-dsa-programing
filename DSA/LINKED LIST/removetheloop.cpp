#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
class node{
    public:
    int data;
    node*next=NULL;
node(int value){
    data=value;
}

};
bool check(vector<node*>visited,node*curr){
    for(int i=0;i<visited.size();i++){
        if(visited[i]==curr)
        return 1;
    }
    return 0;
}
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
        }
              tail1=head1;
        int count=2;
        while(count--){
            tail1=tail1->next;
        }
        cout<<tail1->data;
        node*last=head1;
         while(last->next!=NULL){
            last=last->next;
         }
         last->next=tail1;
         //detected the loop
         node*slow=head1;
         node*fast=head1;
         while(fast!=NULL&&fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
            if(fast=slow)
                break;
            
         }
         if(fast==NULL&&fast->next==NULL)     
          cout<<"loop not present";
          //calculate the lenth of loop
         int count1=1;
         slow=fast->next;
         while(slow!=fast){
          
            slow=slow->next;
            count++;
         }
         cout<<count1;
         
         slow=head1;
         while(slow!=fast){
            slow=slow->next;
            fast=fast->next;
         }
         while(slow->next!=fast){
            slow=slow->next;
         }
         slow->next=NULL;
         node*temp=head1;
          while(temp)
          {
              cout<<temp->data<<" ";
              temp=temp->next;
          }}