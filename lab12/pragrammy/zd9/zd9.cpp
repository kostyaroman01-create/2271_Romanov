#include "box.hpp"
#include <iostream>

int main() {
    box myBox(10.0, 5.0, 2.0);

    std::cout << "area pryamoygl: " << myBox.area() << "\n";

    return 0;
}