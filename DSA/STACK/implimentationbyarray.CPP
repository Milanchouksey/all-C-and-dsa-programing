#include<iostream>
using namespace std;
class stack{
    public:
    int *arr;
    int size;
    int top;
    public:
    stack(int s){
        size=s;
        top=-1;
        arr=new int[size];
    }
    void push(int value){
        if(top==size-1){
            cout<<"stack overflow";}
         else{
               top++;
               arr[top]=value;
               cout<<"pushed  "<<value<<" intpo the stack"<<endl;
         } }
    void pop(){
        if(top==-1)
        cout<<"stack underflow";
        else
        
        cout<<"poped "<<arr[top]<<" into the stack"<<endl;
        top--;
    } 
    void peek(){
        if(top=-1)
            cout<<"stack is empty";
        else
            cout<<arr[top];
        }
     void issize(){
        if(top==-1)
            cout<<"stck is empty";
         else  
             cout<<top+1;
         }
     void empty()
     {if(top==-1){ 
        cout<<"empty"<<endl;}
     }          
    };
    int main(){
        stack s(5);
         s.push(1);
        s.push(2);
        // s.push(3);
       s.pop();
        s.empty();
        s.issize();

    }
