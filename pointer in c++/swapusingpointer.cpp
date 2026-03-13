#include <iostream>
using namespace std;
void swap(int*a,int*b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int x=2;
    int y=5;
    cout<<x<<" "<<y<<endl;
    //int temp =x;
    //x=y;
    //y=temp;

    swap(&x,&y);
    cout<<x<<" "<<y<<endl;

    
}