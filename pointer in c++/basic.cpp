#include<iostream>
using namespace std;
int main(){
    int a=5;
    //print the size of a
    int*ptr=&a;
    cout<<a<<" ";
    cout<<&a;
     cout<<ptr<<endl;//address of a
     cout<<*ptr<<endl;//value inside a
     int b=10;
    ptr=&b;
     cout<<*ptr<<endl<<ptr;  
        cout<<&b<<endl;
    ptr=&b;
    cout<<ptr<<endl<<*ptr;

}