#include <iostream>
#include <typeinfo>
#include "Hex.h"
#include "Fraction.h"

void demo(Array* p1, Array* p2) {
    std::cout << "Real type: " << typeid(*p1).name() << " + " << typeid(*p2).name() << std::endl;
    p1->print(); std::cout << " + "; p2->print(); std::cout << " = ";

    Array* res = p1->add(p2);
    res->print();
    std::cout << "\n" << std::endl;
    delete res;
}

int main() {
    try {
        Hex h1(2, 5); // 0x55
        Hex h2(2, 6); // 0x66
        demo(&h1, &h2);

        Fraction f1(4, 2, '+', 1); // 11.11
        Fraction f2(4, 2, '+', 2); // 22.22
        demo(&f1, &f2);
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}