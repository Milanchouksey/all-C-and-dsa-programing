#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void merge ( int arr[],int start,int mid,int end)
{
       vector<int>temp(end-start+1);
       //for left
       int left=start,right=mid+1,index=0;
       while(left<=mid||right<=end)
       {
        if(arr[left]<=arr[right])
        {
           temp[index]=arr[left];
           index++,left++;
           }
           
           else
               temp[index]=arr[right];
               index++,right++;

       } 
        while(left<=mid)
        {
          temp[index]=arr[left];
          index++,left++;
                 }         
while (right<=end)
{
     temp[index]=arr[right];
               index++,right++;
}
      index=0;
      while(start<=end)
      {
        arr[start]=temp[index];
        start++,index++;
      }
      

    
} 
void mergesort( int arr[],int start,int end){

    if (start>=end)
    return ;
    int mid =start+(end-start)/2;
//left ke liye divide 
    mergesort(arr,start,mid);
    mergesort(arr,mid+1,end);
    merge(arr,start,mid,end);
}
    int main(){
      int arr[]={1,3,4,5,6,7,8,9,1,3,};
      mergesort(arr,0,9);
      for(int i=0;i<=10;i++)
      cout<<arr[i]<<" ";
      

    }
  

































































    //right ke liye divide 
    mergesort(arr,mid+1,end);
    
    merge(arr,start,mid,end);
}
   
int main(){
    int arr[]={1,2,3,4,5,6,7,8,20,10};
   
    mergesort(arr,0,9);
     for(int i=0;i<10;i++)
        cout<<arr[i]<<" ";
     
}