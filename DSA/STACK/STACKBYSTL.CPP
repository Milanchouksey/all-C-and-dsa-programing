#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>a;
    a.push(1);
    a.push(3);
    cout<<a.size()<<endl;
    a.pop();
    a.empty();
   cout<< a.top();
}