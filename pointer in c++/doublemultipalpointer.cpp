#include<iostream>
using namespace std;
int main(){
    int n=10;
    int *ptr=&n;
    int **ptr1=&ptr;
    int ***ptr2=&ptr1;
    int****ptr3=&ptr2;
    cout<<ptr<<endl;//single pointer
     cout<<ptr1<<endl;//double pointer
      cout<<ptr2<<endl;//triple pointer
       cout<<ptr3<<endl;//fourth pointer
    
      //change the valve by pointer
      ***ptr2=***ptr2+6;
      cout<<n;
      //4
}