#include <iostream>
using namespace std;
    void fun3(int arr[],int index,int n){
     if(index==n)
     return;
     cout<<arr[index]<<endl;
     fun3(arr,index+1,n);
     }




int main(){
    int arr[]={2,3,4,5,6};
    fun3(arr,0,5);

    
}