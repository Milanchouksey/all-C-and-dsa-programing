#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//store unique element only
//insertion,deletion,searching done in constent time complexity
//impliment using hasing 
int main(){
    unordered_set<int>s;
    s.insert(20);
     s.insert(10);
     s.insert(20);
s.insert(60);
s.insert(80);
s.insert(10);
for(auto i=s.begin();i!=s.end();i++){
    cout<<*i<<" ";
}
cout<<endl;
//unorderedmultiset
unordered_multiset<int>s1;
    s1.insert(20);
     s1.insert(10);
     s1.insert(20);
s1.insert(60);
s1.insert(80);
s1.insert(10);
for(auto i=s1.begin();i!=s1.end();i++){
    cout<<*i<<" ";
}
}