#include "PredatorException.h"

string PredatorException::showMessage() const {
    return "Error: cannot place a predator with non-predators in the same cage.";
}
