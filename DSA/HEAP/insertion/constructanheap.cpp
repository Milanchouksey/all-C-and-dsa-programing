#include<iostream>
#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
void heapify(int arr[],int index,int n){
    int largest=index;
    int left= 2*index+1;
    int right=2*index+2;
    if(left<n&&arr[largest]<arr[left])
    largest=left;
    if(right<n&&arr[largest]<arr[right])
    largest=right;
    if(largest!=index)
   { swap(arr[largest],arr[index]);
    heapify(arr,largest,n);}

}
void maxheap(int arr[],int n){
    for(int i=(n-1)/2;i>=0;i--){
        heapify(arr,i,n);
    }
}
void print(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
  void sort_heap(int arr[],int n){
    for(int i=n-1;i>0;i--){
        swap(arr[i],arr[0]);
        heapify(arr,0,i);
    }
}

int main(){
    int arr[5]={1,3,4,5,6};
    int size=5;
    maxheap(arr,size);
    print(arr,size);
    sort_heap(arr,size);
    cout<<endl;
    print(arr,size);
    
}