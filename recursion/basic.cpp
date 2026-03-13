#include <iostream> 
using namespace std;
void fun3(int n)
{
    if(n==0){
        cout<<"happy birthday";
        return;}
        cout<<n<<"day left for birthday"<<endl;
        fun3(n-1);
    
}
// }
// void fun3(int n){
//     if(n==1){
//     cout<<1;
//     return;}
//     cout<<n<<endl;
//     fun3(n-1);
// }


int main(){
    //intretative approch
    // for(int i=5;i>0;i--){
    //     cout<<i<<"days left birthday\n";
    // }cout<<"happy birthday";
    int n=5;
    // fun3(6);
    fun3(9);
}
