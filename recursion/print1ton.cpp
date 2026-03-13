// #include<iostream>
// using namespace std;
// void fun(int num,int n){
//     if (num==n){
//         cout<<n;
//         return;
//     }
//     cout<<num<<endl;
//     fun(num+1,n);
// }
// int main(){
//     int n;
//     cout<<"enter the value of n";
//     cin>>n;
//     fun(5,n);
// }

#include<iostream>
using namespace std;
void fun(int n){
    if (n==1){
        cout<<1<<endl;
        return;
    }
    fun(n-1);
    cout<<n<<endl;
} 
int main(){
    int n;
    cout<<"enter the value of n :";
    cin>>n;
    fun(n);
}
