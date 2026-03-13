#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"inter number of rows";
    cin>>m;
    cout<<"inter the number of colums";
    cin>>n;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            cout<<"*";
        }
        cout<<endl;
    }   
}