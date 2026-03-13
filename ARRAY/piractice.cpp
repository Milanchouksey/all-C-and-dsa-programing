#include <iostream>
using namespace std;
int main (){
   int a[]={1,3,4,5,6};
   int n=sizeof(a)/4;
   for(int i=0;i<n;i++){
    cout<<a[i];
   }
   int i=0;
   int j=n-1;
   while (i<j)
   {
    swap(a[i],a[j]);
    i++;
    j--;
   }
   cout<<endl;
   for(int i=0;i<n;i++){
    cout<<a[i]<<" ";
   }
   
   
}






































