#include<iostream>
using namespace std;
class area{
    public:
    int calculatearea(int r){
        cout<<3.14*r*r<<endl;;
    }
    int calculatearea(int l,int b){
        cout<<l*b;
    }
};
int main(){
    area a1;
    a1.calculatearea(4);
    a1.calculatearea(4,5);
    
}
