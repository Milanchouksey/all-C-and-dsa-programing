#include <iostream>
using namespace std;
int fun( int arr[],int index,int n){
    if(index==n)
    return 0 ;


    return arr[index]+fun(arr,index+1,n);
}
int main(){
    int n;
    int arr[]={1,2,3,4,5,6};
    cout<<fun(arr,0,6);
}