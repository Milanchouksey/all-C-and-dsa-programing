#include<iostream>
using namespace std;
int main(){
    // variable ke liye memory allocation in heap
    int *p1=new int;
    *p1=120;
    cout<<p1<<endl;
    int a=10;//difrence between heap memory and stack memory
    cout<<&a<<endl;
    int n;
    cout<<"enter the value of n ";
    cin>>n;
    int*p=new int[n];
    //value dallo
    for(int i=0;i<n;i++){
        p[i]=i+1;
    }
    for(int i=0;i<n;i++)
    {
        cout<<p[i]<<endl;

    }
    delete p;
    delete p1;
}