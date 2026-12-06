#ifndef BOX_HPP
#define BOX_HPP

class box {
private:
    double length;
    double width;
    double height;

    static int statc;         

public:
    box(double l = 0, double w = 0, double h = 0);

    void adres(const char* name) const;

};

#endif 