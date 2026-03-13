#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int main(){
    stack<int>st;
    string s="hello";
    for(int i=0;i<5;i++){
        cout<<s[i]<<endl;
    }
    for(int i=0;i<s.size();i++){
        st.push(s[i]);
    }
    int i=0;
while(!st.empty()){
    s[i]=st.top();
    i++;
    st.pop();
}
for(int i=0;i<5;i++){
    cout<<s[i]<<endl;
}
}
