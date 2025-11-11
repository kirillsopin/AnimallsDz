#pragma once
#include <vector>
#include "Animal.h"
#include "PredatorException.h"
#include "MaxCapacityException.h"

class Cage {
    int number;
    int maxAnimals;
    std::vector<Animal*> animals;
public:
    Cage(int number, int maxAnimals);
    void addAnimal(Animal* a);
    void showCage() const;
    ~Cage();
};
