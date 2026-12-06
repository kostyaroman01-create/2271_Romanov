#include "rational.hpp"
#include <iostream>

rational::rational() : nom(0), denom(1) {}

rational::rational(long long value) : nom(value), denom(1) {}

rational::rational(long long n, unsigned long long d) : nom(n), denom(d) {
    if (denom == 0) {   
        nom = 0;
        denom = 1;
    }
}

rational::rational(const rational& other)
    : nom(other.nom), denom(other.denom) {}

void rational::print() const {
    std::cout << nom << "/" << denom << "\n";
}