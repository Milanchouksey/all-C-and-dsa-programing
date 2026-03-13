#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//store dublicate element also
int main(){
    multiset<int>s;
    s.insert(20);
     s.insert(10);
     s.insert(20);
s.insert(60);
s.insert(80);
s.insert(10);
for(auto i=s.begin();i!=s.end();i++){
    cout<<*i<<" ";
}
}
