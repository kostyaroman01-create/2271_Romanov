#include "box.hpp"

int main() {
    box b(3.0, 4.0, 5.0);
    b.print();
    std::cout << "volume = " << b.volume() << std::endl;
    b.addr();
    return 0;
}