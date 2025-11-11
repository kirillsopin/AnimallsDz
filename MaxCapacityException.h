#pragma once
#include "ZooException.h"

class MaxCapacityException : public ZooException {
public:
    string showMessage() const override;
};


