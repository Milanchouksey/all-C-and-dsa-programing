#include<iostream>
using namespace std;

void swaping(int*ptr1,int*ptr2){
    int temp=*ptr1;
    *ptr1=*ptr2;
    *ptr2=temp;
         
}
void swaping1(int&ptr1,int&ptr2){
    int temp=ptr1;
    ptr1=ptr2;
    ptr2=temp;
         
}
        
int main(){
    int first=10;
    int second=20;
    swaping(&first,&second);
    cout<<first<<" "<<second<<endl;
    
   swaping1(first,second);
    cout<<first<<" "<<second;
    
}
