#pragma once
#include "Animal.h"

class Bird : public Animal {
    int flightSpeed;
public:
    Bird(const string& name, bool predator, int speed);
    void showDescription() const override;
};
