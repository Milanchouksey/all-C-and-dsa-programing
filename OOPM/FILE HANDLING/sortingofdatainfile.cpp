#include <iostream>
#include<fstream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>arr{5};
    cout<<"enter the number: ";
    for(int i=0;i<5;i++)
        cin>>arr[i];
    ///file ko open karo
    ofstream fout;
    fout.open("zoom.exe");
    fout<<"orignal :\n";
    for(int i=0;i<5;i++){
    fout<<arr[i]<<" ";}
    
    fout<<"\nsorted data";
    sort(arr.begin(),arr.end());
    for(int i=0;i<5;i++){
        fout<<arr[i]<<" ";
    }
    fout.close();
       

}