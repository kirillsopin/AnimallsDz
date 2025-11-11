#pragma once
#include "ZooException.h"

class PredatorException : public ZooException {
public:
    string showMessage() const override;
};


