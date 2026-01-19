#pragma once
#include <string>
using namespace std;

class Item{
    int id;
    int stock;

public: 
    Item(int id, int stock): id(id), stock(stock) {}
    int getId() const {
        return id;
    }

    bool isOutOfStock() const { 
        stock == 0; 
    
    }
    void restock(int qty) {
        stock += qty;
    }
};