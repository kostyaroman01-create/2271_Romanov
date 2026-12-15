#pragma once
#include <iostream>

class contents {
protected:
    double price;
    bool fragility;

public:
    contents(double p, bool f) : price(p), fragility(f) {}

    virtual double delivery_price() {
        double c = 100.0; 
        if (fragility) c += 50.0;
        return c;
    }

    void addr() {
        std::cout << "&price = " << &price << std::endl;
        std::cout << "&fragility = " << &fragility << std::endl;
    }
};