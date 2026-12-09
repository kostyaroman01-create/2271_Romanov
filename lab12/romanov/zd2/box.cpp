#pragma once
#include "iostream"

class extbox:public box{
     private:
          double thickeness;
public:
    extbox(double len, double wid, double hei,double thick):
        box(len, wid, hei),thickeness(thick) {
    }
    double volume(); 
    void addr();
    void print();
};


double extbox::volume() {
    return (length- 2*thickeness)* (width- 2*thickeness) * (height- 2*thickeness);
}

void extbox::addr() {
    box::addr(); 
    std::cout << "&thik = " << &thickeness << std::endl;
}
void extbox::print() {
    box::print();
    std::cout << "thik = " << thickeness << std::endl;
