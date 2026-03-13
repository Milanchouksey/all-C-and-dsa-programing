#include<iostream>
using namespace std;
int main(){
    int a[]={1,2,3,4,5,6,7};
    for(int i=0;i<7;i++){
        cout<<a[i]<<" ";
    }cout<<endl;
   
    int n= sizeof(a)/4;
    int b[n];
    for(int i=0;i<n;i++){
        b[i]=a[n-1-i];
    } for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
        
    }