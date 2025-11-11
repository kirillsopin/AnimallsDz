#pragma once
#include <string>
#include <iostream>
#include "NameException.h"
using namespace std;

class Animal {
protected:
    string name;
    bool isPredator;
public:
    Animal(const string& name, bool predator);
    virtual void showDescription() const;
    bool getPredator() const;
    virtual ~Animal() {}
};


