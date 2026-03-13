#include<iostream>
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
class stack{
    node*top;
    int size;
    public:
    stack(){
        top=NULL;
        size=0;
    }
//pushed     
    void push(int value){
        node*temp=new node(value);
        if(temp==NULL){
            cout<<"stack is overflow";
            return;
        }else
           temp->next=top;
           top=temp;
           cout<<"pushed "<<top->data<<" into the stack"<<endl;
           size++;
    }
    //poped
    void pop(){
    if(top==NULL){
        cout<<"stack is uderflow";
    }
    else
        {node*temp=top;
            cout<<"poped "<<top->data<<" into the stack"<<endl;
        top=top->next;
        delete temp;
         size--;
        }
}
//peek
void peek(){
    if(top==NULL){
        cout<<"stack is empty";
}else
     cout<<top->data;
}
void issize(){
    if (top==NULL){
        cout<<"empty\n";
    }
    else
        cout<<"size of stack is:"<<size<<endl;
}
void empty(){
    if (top==NULL)
    {cout<<"stack is empty";}
    
}
};
int main(){
stack s;
s.push(1);
s.push(2);
s.push(4);
s.peek();
s.pop();
s.issize();
s.empty();
s.peek();
}



   
