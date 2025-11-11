#include "Bird.h"
#include <iostream>
using namespace std;

Bird::Bird(const string& name, bool predator, int speed)
    : Animal(name, predator), flightSpeed(speed) {
}

void Bird::showDescription() const {
    Animal::showDescription();
    cout << "Flight speed: " << flightSpeed << " km/h" << endl;
}

