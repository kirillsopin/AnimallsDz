#include "Fish.h"
#include <iostream>
using namespace std;

Fish::Fish(const string& name, bool predator, bool deepWater)
    : Animal(name, predator), deepWater(deepWater) {
}

void Fish::showDescription() const {
    Animal::showDescription();
    cout << "Deep-water: " << (deepWater ? "yes" : "no") << endl;
}
