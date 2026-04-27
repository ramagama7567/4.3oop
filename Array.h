#pragma once
#include <iostream>

class Array {
protected:
    static const int MAX_SIZE = 100;
    unsigned char arr[MAX_SIZE];
    int size;

public:
    Array(int n = 0, unsigned char initVal = 0);
    virtual ~Array() = default;

    bool rangeCheck(int index) const;
    unsigned char& operator[](int index);
    const unsigned char& operator[](int index) const;

    int getSize() const { return size; }

    virtual Array* add(const Array* other) const;
    virtual void print() const;
};