#ifndef USER
#define USER

#include <iostream>
#include <vector>
#include <string>
#include"cart.cpp"
using namespace std;
class user{
    private:
    int id;
    string name;
    Cart*cart;
    string address;
    public:
    user(int &id,string&name,string &address){
        
        this->id=id;
        this->address=address;
        this->name=name;
        cart=new Cart();
    }
    ~user(){
        delete cart;
    } // Getters and Setters
    string getName() const {
        return name;
    }

    void setName(const string &n) {
        name = n;
    }

    string getAddress() const {
        return address;
    }

    void setAddress(const string &a) {
        address = a;
    }

    Cart* getCart() const {
        return cart;
    }
};
    #endif