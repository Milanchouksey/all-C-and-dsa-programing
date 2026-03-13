#include<iostream>
using namespace std;
int binarysearch(int arr[],int n,int key){
int start=0,end=n-1,mid;
while(start<=end){
    //mid ko find karo
    mid=(start+end)/2;
    if(arr[mid]==key)
    return mid;
    //arr[mid]<key
    else if(arr[mid]<key)
    start=mid+1;
    //arr[mid]>key
    else 
        end=mid-1;


    }
    return -1;
}
int main(){


    int arr[1000];
    int n;
    cout<<"enter the number of element in arr";
    cin>>n;
    cout<<"enter the element";

    for(int i=0;i<n;i++) 
        cin>>arr[i];
        int key;
        cout<<"enter the valve ot be search";
        cin>>key;

        cout<<binarysearch(arr,n,key);
        return 0;
    

}