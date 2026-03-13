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
int main(){
    int arr[]={1,2,3,4,5,3};
    int n=sizeof(arr)/sizeof(arr[0]);
      cout<<"size of the array"<<n<<endl;
    node*head;
    node*tail;
    tail=NULL;
    head=NULL;
    for(int i=0;i<n;i++){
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
                //reversing of linked list
            //     vector<int>ans;
            //     node*tempo;
            //     tempo=head;
            //     while(tempo!=NULL){
            //         ans.push_back(tempo->data);
            //         tempo=tempo->next;
            //     }
            //     int i= ans.size()-1;
            //     cout<<i<<endl;
            //     tempo=head;
            //     while(tempo){
            //         tempo->data=ans[i];
            //         i--;
            //         tempo=tempo->next;
            //     }
            //    node*mi;
            //    mi=head;
            //    while(mi!=NULL){
            //     cout<<mi->data;
            //     mi=mi->next;
            //    }
               //reversing node of linked list
               node*li,*ki,*oi;
               li=head,ki=NULL,oi=NULL;
               while(li){
                oi=li->next;
                li->next=ki;
                ki=li;
                li=oi;
               }
               head=ki;
               node*mi;
               mi=head;
               while(mi!=NULL){
                cout<<mi->data;
                mi=mi->next;
                }}
         