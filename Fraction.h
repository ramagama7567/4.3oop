#pragma once
#include "Array.h"

class Fraction : public Array {
private:
    int frac_digits;
    char sign;
public:
    Fraction(int total_digits, int frac, char s = '+', unsigned char initVal = 0);
    virtual Array* add(const Array* other) const override;
    virtual void print() const override;
};