#include "rational.hpp"
#include <iostream>

int main() {
    rational a;              
    rational r = 3;          
    rational s(-2, 3);      
    rational t = s;          

    std::cout << "a = "; a.print();
    std::cout << "r = "; r.print();
    std::cout << "s = "; s.print();
    std::cout << "t = "; t.print();

    return 0;
}