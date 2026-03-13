#ifndef CART_H
#define CART_H

#include <iostream>
#include <vector>
#include <string>
#include "menuitem.cpp"
#include "restaurent.cpp"

using namespace std;

class Cart {
private:
    restaurent* restaurant;
    vector<menuitem> items;

public:
    Cart() {
        restaurant = nullptr;
    }

    void addItem(const menuitem& item) {
        if (!restaurant) {
            cerr << "Cart: Set a restaurant before adding items." << endl;
            return;
        }
        items.push_back(item);
    }

    double getTotalCost() const {
        double sum = 0;
        for (const auto& it : items) {
            sum += it.getprice();
        }
        return sum;
    }

    bool isEmpty() {
        return (!restaurant || items.empty());
    }

    void clear() {
        items.clear();
        restaurant = nullptr;
    }

    // Getters and Setters
    void setRestaurant(restaurent* r) {
        restaurant = r;
    }

    restaurent* getRestaurant() const {
        return restaurant;
    }

    const vector<menuitem>& getItems() const {
        return items;
    }
};

#endif // CART_H