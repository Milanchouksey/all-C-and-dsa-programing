#include<iostream>
using namespace std;
class queue{
    int *arr;
    int front,rear;
    int size;
    public:
    queue(int n){
        arr=new int[n];
        front=-1;
        rear=-1;
        size=n;
    }

   bool empty(){
    return front==-1;
   }
   bool full(){
    return (rear+1)%size==front;
   }
   void push(int x){
    if(empty())
   { front =rear=0;
    cout<<"pushed "<<x<<"into the queue "<<endl;
    arr[0]=x;
return ;}
    else if(full())
   { cout<<"queue is overflow";
    return;
}
    else 
       { rear=(rear+1)%size;
        cout<<"pushed "<<x<<"into the queue "<<endl;
        arr[rear]=x;}

        
   }
   void pop(){
    if(empty())
   { cout<<"queue is under flow";
    return;}
    else{
        if(front==rear)
        front=rear=-1;
        else
            front=(front+1)%size;
    }
   }
   int start(){
    if(empty())
       {cout<<"quue is empty";
       return -1;}
    else 
        return arr[front];
    
   }
};
int main(){
    queue s(6);
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
   cout<< s.start();
    
}