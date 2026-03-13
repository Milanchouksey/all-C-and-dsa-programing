#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){

    list<int>l;
    l.push_back(20);
    l.push_back(30);
    l.push_back(60);
    l.push_back(70);
    l.push_back(90);
    // l.pop_front();
    // l.pop_back();
   cout<<l.front()<<endl;
   // cout<<l.back();
/// by itrative approch
    for(auto i=l.begin();i!=l.end();i++){
        cout<<*i<<" ";
    }
    cout<<endl;
     for(auto i=l.rbegin();i!=l.rend();i++){
        cout<<*i<<" ";
    }
}