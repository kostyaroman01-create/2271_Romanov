#include "box.hpp"
#include <iostream>

int box::statc = 0;

box::box(double l, double w, double h)
    : length(l), width(w), height(h) {
    ++statc;
}

void box::adres(const char* name) const {
    std::cout << "object " << name << "\n";
    std::cout << "  &length = " << &length << "\n";
    std::cout << "  &width  = " << &width  << "\n";
    std::cout << "  &height = " << &height << "\n";
    std::cout << "  &statc = " << &statc << "\n";
}
