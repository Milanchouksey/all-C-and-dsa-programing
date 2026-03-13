#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class person{
    public:
    int num;
    string name;


    bool operator <(const person&other)const{
        return num > other.num;
    }
};
int main(){
    // only unique value will we store
    //value store in sorted order(ascending)
    //insertion,search,deletion operation is performed with log(n)
    //time complexcity
    //generally using red black tree
    //we can sort in decending order by using greater<type>
    set<int>s;
    s.insert(20);
     s.insert(10);
     s.insert(20);
s.insert(60);
s.insert(80);
s.insert(10);
//find 
if(s.find(200)!=s.end())
cout<<"present\n";
else  
cout<<"absent\n";
//count
if(s.count(20))
cout<<"present\n";
else  
cout<<"absent";

for(auto i=s.begin();i!=s.end();i++){
    cout<<*i<<" ";
}


//if the class is store in set
set<person>s1;
person p1;
p1.num=10;
p1.name="milan";

}