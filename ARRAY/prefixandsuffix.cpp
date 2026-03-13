#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool divide(vector<int>arr){
    int n=arr.size(),total=0,prefix=0;
       for(int i=0;i<n-1;i++)
       total+=arr[i];
       for(int i=0;i<n;i++){
        prefix+=arr[i];
        if(total=2*prefix)
        return 1;
       }
       return 0;
}
int main(){
       int n;
       cout<<"enter the size of array";
       cin>>n;
       vector<int>v(n);
       cout<<"enter the element of array";
       for(int i=0;i<=n;i++)
       cin>>v[i];
       cout<<divide(v);
       



}
