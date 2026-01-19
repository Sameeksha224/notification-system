#pragma once
#include <string>
using namespace std;

class User {
    int id;
    string name;

    public:
    User(int id, string name ) : id(id), name(name) {}
    int getId() const{return id;}
};




