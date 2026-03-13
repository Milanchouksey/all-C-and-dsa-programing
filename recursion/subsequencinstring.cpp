#include<iostream>
#include<vector>
using namespace std;
   void sequence(string s,int index,int n, vector<string>&ans,string temp)
   {       if(index==n){
       ans.push_back(temp);
       return;
   }
          // for no
          sequence(s,index+1,n,ans,temp);
          //for yes
          temp.push_back(s[index]);
           sequence(s,index+1,n,ans,temp);
   }


int main(){
    string s="abc";
    vector<string>ans;
string temp;
    sequence(s,0,3,ans,temp);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++)
        {
            cout<<ans[i][j]<<" ";

        } cout<<endl;
    }  

}