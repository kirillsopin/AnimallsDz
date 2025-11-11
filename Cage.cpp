#include "Cage.h"
#include <iostream>
using namespace std;

Cage::Cage(int number, int maxAnimals)
    : number(number), maxAnimals(maxAnimals) {
}

void Cage::addAnimal(Animal* a) {
    if (animals.size() >= maxAnimals)
        throw MaxCapacityException();

    if (!animals.empty() && animals[0]->getPredator() != a->getPredator())
        throw PredatorException();

    animals.push_back(a);
}

void Cage::showCage() const {
    cout << "\nCage #" << number << " | " << animals.size() << "/" << maxAnimals << endl;
    for (auto a : animals) a->showDescription();
}

Cage::~Cage() {
    for (auto a : animals) delete a;
}
