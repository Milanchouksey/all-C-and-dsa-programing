#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,4,5,6};
    int*ptr=arr;
    //print all adress of various arr
    cout<<"print address of array by diffrent form"<<endl;
    cout<<arr+0<<endl;
    cout<<&arr[0]<<endl;
    cout<<ptr<<endl;
    cout<<arr<<endl;
    //print all value of arr
    cout<<"print value of arr in diffrent form"<<endl;
    cout<<*(arr+0)<<endl;
    cout<<arr[0]<<endl;
    cout<<*ptr<<endl;
    cout<<*arr;
    //print all address
    cout<<"print all address"<<endl;
    for(int i=0;i<5;i++){
        cout<<arr+i<<endl;
    }//print all value
    cout<<"print all value"<<endl;
    for(int i=0;i<5;i++){
        cout<<*(arr+i)<<endl;

    }//print all the value and addres with the helpof pointer
    cout<<"print all the value and addres with the helpof pointer"<<endl;
    for(int i=0;i<5;i++){
        cout<<*(ptr+i)<<endl;}
        //another method
        cout<<"another method"<<endl;
         for(int i=0;i<5;i++){
        cout<<*ptr<<endl;
        ptr++;
       }
         cout<<"another method"<<endl;
         for(int i=0;i<5;i++){
        cout<<(ptr+i)<<endl;}
        //another method
        cout<<"another method"<<endl;
         for(int i=0;i<5;i++){
        cout<<ptr<<endl;
        ptr++;
    }

    }