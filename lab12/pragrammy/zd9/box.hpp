#ifndef BOX_HPP
#define BOX_HPP

class box {
private:
    double length;
    double width;
    double height;

public:
    box(double l = 0, double w = 0, double h = 0);
    
    double area() const; 
};

#endif