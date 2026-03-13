#include<iostream>
#include<bits/stdc++.h>
using namespace std;
//store key and value at key
//store in sorted form acounding to key
//insertion,deletion,search uses complexity is log(n)
//uniqe element is allow
int main(){
    map<int ,int>m;
    m.insert(make_pair(20,30));
     m.insert(make_pair(30,30));
      m.insert(make_pair(40,30));
       m.insert(make_pair(20,30));
        m.insert(make_pair(50,30));
        m[20]=100;
        for(auto i=m.begin();i!=m.end();i++){
            cout<<(i->first)<<"  "<<(i->second);
        }
        cout<<endl;
        //store key and value at key
//store in sorted form acounding to key
//insertion,deletion,search uses complexity is log(n)

        multimap<int,int>m1;
    m1.insert(make_pair(20,30));
     m1.insert(make_pair(30,30));
      m1.insert(make_pair(40,30));
       m1.insert(make_pair(20,30));
        m1.insert(make_pair(50,30));
        for(auto i=m1.begin();i!=m1.end();i++){
            cout<<(i->first)<<"  "<<(i->second);
        }
        cout<<endl;
        //unorderedmap 

         //store key and value at key
//store in unsorted form acounding to key
//insertion,deletion,search uses complexity of constent time

        unordered_map<int,int>n;
         n.insert(make_pair(20,30));
    n.insert(make_pair(30,30));
     n.insert(make_pair(40,30));
       n.insert(make_pair(20,30));
        n.insert(make_pair(50,30));
        n[20]=100;
        for(auto i=n.begin();i!=n.end();i++){
            cout<<(i->first)<<"  "<<(i->second);
        }
}