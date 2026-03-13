#include<iostream>
using namespace std;
class complex{
    int real;
    int img;

    public:
    complex(){

    }
    complex(int real,int img){
        this->real=real;
        this->img=img;
    };
    void display(){
        cout<<real<<"+i"<<img;
    }
    complex operator+(complex&a2){
        complex ans;
        ans.real=real+a2.real;
        ans.img=img+a2.img;
        return ans;

    }
};
int main(){
    complex a(7,4);
    complex a2(1,2);
    complex a3=a+a2;
    a3.display();

}