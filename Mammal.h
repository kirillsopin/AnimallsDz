#pragma once
#include "Animal.h"

class Mammal : public Animal {
    string habitat;
public:
    Mammal(const string& name, bool predator, const string& habitat);
    void showDescription() const override;
};
