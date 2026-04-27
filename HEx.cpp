#include "Hex.h"
#include <stdexcept>
#include <iostream>

Hex::Hex(int n, unsigned char initVal) : Array(n, initVal) {}

Array* Hex::add(const Array* other) const {
    const Hex* h_other = dynamic_cast<const Hex*>(other);
    if (!h_other) throw std::invalid_argument("Type mismatch in Hex::add");

    int max_s = std::max(this->size, h_other->size);
    Hex* res = new Hex(max_s);
    int carry = 0;

    for (int i = 0; i < max_s || carry > 0; ++i) {
        if (i >= MAX_SIZE) break;
        if (i >= res->size) res->size++;

        int v1 = (i < this->size) ? arr[i] : 0;
        int v2 = (i < h_other->size) ? (*h_other)[i] : 0;
        int sum = v1 + v2 + carry;
        
        (*res)[i] = sum % 16;
        carry = sum / 16;
    }
    return res;
}

void Hex::print() const {
    std::cout << "0x";
    for (int i = size - 1; i >= 0; --i) {
        if (arr[i] < 10) std::cout << (int)arr[i];
        else std::cout << (char)('A' + arr[i] - 10);
    }
}