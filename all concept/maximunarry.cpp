#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,7};
    int n= sizeof(arr)/4;
    int mx=-1
    ;
    for(int i=1;i<n;i++){
        mx= max(mx,arr[i]);
    }
     cout<<mx;
}
