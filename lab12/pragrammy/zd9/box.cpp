#include "box.hpp"

box::box(double l, double w, double h) 
    : length(l), width(w), height(h) {}

double box::area() const {
    return length * width;
}