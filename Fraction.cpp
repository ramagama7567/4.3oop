#include "Fraction.h"
#include <stdexcept>
#include <iostream>

Fraction::Fraction(int total, int frac, char s, unsigned char initVal)
    : Array(total, initVal), frac_digits(frac), sign(s) {
}

Array* Fraction::add(const Array* other) const {
    const Fraction* f_other = dynamic_cast<const Fraction*>(other);
    if (!f_other || this->frac_digits != f_other->frac_digits)
        throw std::invalid_argument("err");

    int max_s = std::max(this->size, f_other->size);
    Fraction* res = new Fraction(max_s, frac_digits, sign);
    int carry = 0;

    for (int i = 0; i < max_s || carry > 0; ++i) {
        if (i >= MAX_SIZE) break;
        if (i >= res->size) res->size++;

        int v1 = (i < this->size) ? arr[i] : 0;
        int v2 = (i < f_other->size) ? (*f_other)[i] : 0;
        int sum = v1 + v2 + carry;

        (*res)[i] = sum % 10;
        carry = sum / 10;
    }
    return res;
}

void Fraction::print() const {
    if (sign == '-') std::cout << "-";
    for (int i = size - 1; i >= 0; --i) {
        if (i == frac_digits - 1) std::cout << ".";
        std::cout << (int)arr[i];
    }
}