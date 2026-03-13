#include <iostream>
using namespace std;
int fun(int n){
    if(n==1){
        return 2;
    }
        return 2*fun(n-1);
}
int main(){
    int n;
    cout<<"enter the value of n";
    cin>>n;
    cout<<fun(n);
}
