#include "iostream"

class box {
public:
void xy();
void pq();

void xy() {
    int a = 10;
    int b = 20;

    std::cout << "x=y \n";

    int* x = &a;  
    int* y = &b;

    std::cout << "x: " << x << ", *x = " << *x << "\n";
    std::cout << "y: " << y << ", *y = " << *y << "\n";

    x = y; 
    
    std::cout << "posle \n";
    std::cout << "x: " << x << ", *x = " << *x << "\n";
    std::cout << "y: " << y << ", *y = " << *y << "\n";
    std::cout << "a: " << a << "\n";
    std::cout << "b: " << b << "\n\n";
}