#include <iostream>
#include "Cage.h"
#include "Fish.h"
#include "Bird.h"
#include "Mammal.h"
using namespace std;

int main() {

    try {
        Animal* bad = new Fish("", true, true);
    }
    catch (ZooException& e) {
        cout << e.showMessage() << endl;
    }

    Cage c1(1, 2);

    try {
        c1.addAnimal(new Mammal("Wolf", true, "forest"));
        c1.addAnimal(new Mammal("Lion", true, "savannah"));
        c1.addAnimal(new Mammal("Tiger", true, "jungle"));
    }
    catch (ZooException& e) {
        cout << e.showMessage() << endl;
    }

    Cage c2(2, 3);

    try {
        c2.addAnimal(new Bird("Canary", false, 20));
        c2.addAnimal(new Fish("Pike", true, false));
    }
    catch (ZooException& e) {
        cout << e.showMessage() << endl;
    }

    c1.showCage();
    c2.showCage();

    return 0;
}
