 #ifndef MENUITEM_H
#define MENUITEM_H
#include<iostream>
#include<string>
using namespace std;
class menuitem{
    private:
     int price;
    string name;
    public:
    menuitem(const int& price,const string& name){
        this->name=name;
        this->price=price;
    }
    int getprice()const {
        return price;
    }
    int setprice(const int&n){
     this->price=n;
    }
     void setname(const string&n){
        name=n;
    }
    string getname()const{
        return name;

    }
    
};
#endif