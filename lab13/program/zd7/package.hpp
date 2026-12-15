#pragma once
#include <iostream>
#include "extbox.hpp"
#include "contents.hpp"

class package : public extbox, public contents {
public:
    package(double len, double wid, double hei, double thick, double p, bool f)
        : extbox(len, wid, hei, thick), contents(p, f) {}

    double delivery_price() {
        return contents::delivery_price() + (this->volume() * 0.5);
    }

    void addr(){ 
        std::cout << "adress package:" << std::endl;
        extbox::addr();    
        contents::addr();  
    }
};