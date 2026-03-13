#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    pair<string,int>p;
    //first method to insert
    p.first="milan";
    p.second=30;
    cout<<p.first<<endl;
//second method to insert
    p=make_pair("moa",94);
    cout<<p.first<<endl;

    //double pair
    pair<string,pair<int,string> >a;
    a= make_pair("milan",make_pair(29,"chouksey")); 
    cout<<a.first<< a.second.first<<" "<<a.second.second<<endl;

}