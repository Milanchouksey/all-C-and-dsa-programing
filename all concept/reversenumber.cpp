#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the valve of n:";
    cin>>n;
    int reverse =0;
    while(n!=0){ 
        int ld=n%10;
        reverse*=n;
        reverse+=ld;
        n/=10;
        
    }
       
    cout<<reverse;

}