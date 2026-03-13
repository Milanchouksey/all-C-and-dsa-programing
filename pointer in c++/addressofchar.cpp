#include<iostream>
using namespace std;
int main(){
    char arr[]="1234";
    char*ptr=arr;
    cout<<&arr<<endl;
    for(int i=0;i<=3;i++){
        cout<<(void*)arr+i<<endl;
        
    }
    char name='a';
    char*ptr1=&name;
    cout<<(void*)&name<<endl;
    cout<<(void*)ptr1;
}