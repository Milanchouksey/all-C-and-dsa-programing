#ifndef RESTAURENT_H
#define RESTAURENT_H
#include<iostream>
#include<vector>
#include<string>
#include"menuitem.cpp"

using namespace std;
class restaurent{
    private:
    static int nextRestaurantId;
    int id;
    string name;
    string address;
    vector<menuitem>menu;
    restaurent(string &name,string &address)
{
    this->address=address;
    this->id=++nextRestaurantId;;
    this->name=name;
   
}
~restaurent() {
        // Optional: just for clarity or debug
        cout << "Destroying Restaurant: " << name << ", and clearing its menu." << endl;
        menu.clear();}

 string getName() const {
        return name;
    }

    void setName(const string &n) {
        name = n;
    }

    string getLocation() const {
        return address;
    }

    void setLocation(const string &loc) {
        address = loc;
    }

    void addMenuItem(const menuitem &item) {
        menu.push_back(item);
    }

    const vector<menuitem>& getMenu() const {
        return menu;
    }
};

int restaurent::nextRestaurantId = 0;

#endif