#include <iostream>
using namespace std;
int fun( int arr[],int index,int n){
    if(index==n-1)
    return arr[index] ;


    return min( arr[index],fun(arr,index+1,n));
}
int main(){
    //int n;
    int arr[]={8,2,3,4,5,1};
    cout<<fun(arr,0,6)<<endl;
}