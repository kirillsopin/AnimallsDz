#pragma once
#include "Animal.h"

class Fish : public Animal {
    bool deepWater;
public:
    Fish(const string& name, bool predator, bool deepWater);
    void showDescription() const override;
};
