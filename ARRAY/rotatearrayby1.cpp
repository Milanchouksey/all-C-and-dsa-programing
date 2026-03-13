#include<iostream>
using namespace std ;
    void rotate(int arr[],int n){
    int lost=arr[n-1];
    for(int i=n-2;i>=0;i--){
    arr[i+1]=arr[i];
    arr[0]=lost;}
}int main(){
    int arr[]={1,2,3,4,5};
    rotate(arr,5);
    for(int i=0;i<5;i++){
        cout<<arr[i];
    }
}