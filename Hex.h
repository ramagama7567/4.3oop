#pragma once
#include "Array.h"

class Hex : public Array {
public:
    Hex(int n = 0, unsigned char initVal = 0);
    virtual Array* add(const Array* other) const override;
    virtual void print() const override;
};