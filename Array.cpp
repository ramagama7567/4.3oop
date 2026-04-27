#include "Array.h"
#include <stdexcept>
#include <algorithm>

Array::Array(int n, unsigned char initVal) {
    size = (n > MAX_SIZE) ? MAX_SIZE : (n < 0 ? 0 : n);
    for (int i = 0; i < size; ++i) arr[i] = initVal;
    for (int i = size; i < MAX_SIZE; ++i) arr[i] = 0;
}

bool Array::rangeCheck(int index) const {
    return (index >= 0 && index < size);
}

unsigned char& Array::operator[](int index) {
    if (!rangeCheck(index)) throw std::out_of_range("Index out of bounds");
    return arr[index];
}

const unsigned char& Array::operator[](int index) const {
    if (!rangeCheck(index)) throw std::out_of_range("Index out of bounds");
    return arr[index];
}

Array* Array::add(const Array* other) const {
    int max_s = std::max(this->size, other->size);
    Array* res = new Array(max_s);
    for (int i = 0; i < max_s; ++i) {
        unsigned char v1 = (i < this->size) ? arr[i] : 0;
        unsigned char v2 = (i < other->size) ? (*other)[i] : 0;
        (*res)[i] = v1 + v2;
    }
    return res;
}

void Array::print() const {
    std::cout << "Array size " << size << ": ";
    for (int i = 0; i < size; ++i) std::cout << (int)arr[i] << " ";
}