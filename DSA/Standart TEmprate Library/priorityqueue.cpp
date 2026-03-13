#include<iostream>
#include<vector>
#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int>p;//max heap type
    p.push(10);
    p.push(20);
    p.push(40);
    p.push(30);
    //p.pop();
    int n=p.size();
    for(int i=0;i<n;i++){
        cout<<p.top()<<" ";
        p.pop();
    }
    
    //min heap for priority queue
    priority_queue<int,vector<int>,greater<int>>p1;
    p1.push(20);
    p1.push(30);
    p1.push(40);
    p1.push(40);
    p1.pop();
    p1.push(10);
    cout<<endl;
    //cout<<p1.size();
    for(int i=0;i<4;i++){
        cout<<p1.top()<<" ";
        p1.pop();
    }

}