#include <iostream>

int main() {
    int a = 10;
    int b = 20;

    std::cout << "x=y \n";

    int* x = &a;  
    int* y = &b;

    std::cout << "x: " << x << ", *x = " << *x << "\n";
    std::cout << "y: " << y << ", *y = " << *y << "\n";

    x = y; 
    std::cout << "posle" << "\n";
    std::cout << "x: " << x << ", *x = " << *x << "\n";
    std::cout << "y: " << y << ", *y = " << *y << "\n";
    std::cout << "a: " << a << "\n";
    std::cout << "b: " << b << "\n";

    std::cout << "*p=*q \n";

    int c = 100;
    int d = 200;

    int* p = &c;
    int* q = &d;

    std::cout << "p: " << x << ", *p = " << *p << "\n";
    std::cout << "q: " << q << ", *q = " << *q << "\n";;

    *p = *q;
    std::cout << "posle" << "\n";
    std::cout << "p: " << p << ", *p = " << *p << "\n";
    std::cout << "q: " << q << ", *q = " << *q << "\n";
    std::cout << "c: " << c << "\n";
    std::cout << "d: " << d << "\n";

    return 0;
}