#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>arr={8,6,5,3,6,8};
    int n=arr.size();
    sort(arr.begin(),arr.end());
    for(int i=n-2;i>=0;i--){
        if(arr[i]!=arr[n-1])
        cout<<arr[i];
        else if(arr[i]==arr[n-1])
           cout<<arr[n-3];
       else
           cout<<arr[n-4];
           break;
    }
    return -1;

  
}