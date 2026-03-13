//check palindrome
#include<iostream>
using namespace std;
bool fun(string str,int start,int end){

if (start>=end)
return 1;


    if (str[start]!=str[end])
    return 0;
    else
        return fun(str,start+1,end-1);

    

}
int main(){
string str ="naman";
cout<<fun(str,0,4)<<endl;
}