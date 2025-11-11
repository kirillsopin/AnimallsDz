#include "Mammal.h"
#include <iostream>
using namespace std;

Mammal::Mammal(const string& name, bool predator, const string& habitat)
    : Animal(name, predator), habitat(habitat) {
}

void Mammal::showDescription() const {
    Animal::showDescription();
    cout << "Habitat: " << habitat << endl;
}
