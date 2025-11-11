#include "Animal.h"

Animal::Animal(const string& name, bool predator) {
    if (name.empty()) throw NameException();
    this->name = name;
    this->isPredator = predator;
}

void Animal::showDescription() const {
    cout << "Animal: " << name
        << (isPredator ? " (predator)" : " (non-predator)") << endl;
}

bool Animal::getPredator() const {
    return isPredator;
}
