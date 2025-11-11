#pragma once
#include "ZooException.h"

class NameException : public ZooException {
public:
    string showMessage() const override;
};


