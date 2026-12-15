#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
#include "contents.hpp"
#include "package.hpp"

int main() {
    package pk_stake(10, 8, 5, 1, 1000, true);
    pk_stake.addr();
    std::cout << "razmer object package: " << sizeof(package) << " \n" << std::endl;

    package *pk_heap = new package(10, 8, 5, 1, 1000, true);
    pk_heap->addr();
    std::cout << "razmer object heap: " << sizeof(*pk_heap) << "\n" << std::endl;

    box *box_p = pk_heap;
    extbox *extbox_p = pk_heap;
    contents *conten_p = pk_heap;

    std::cout << "box* = " << box_p << std::endl;
    std::cout << "extbox* = " << extbox_p << std::endl;
    std::cout << "contents* = " << conten_p << std::endl;
    std::cout << "package* = " << pk_heap << std::endl;

    std::cout << "\nstoumost dost: " << conten_p->delivery_price() << std::endl;

    delete pk_heap;
    return 0;
}