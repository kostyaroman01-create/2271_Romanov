#include <iostream>
#include <vector>
#include "box.hpp"
#include "extbox.hpp"
#include "contents.hpp"
#include "package.hpp"

int main() {
    std::vector<box*> boxes;

    boxes.push_back(new box(1, 1, 1));
    boxes.push_back(new extbox(2, 2, 2, 0.5));
    boxes.push_back(new package(3, 3, 3, 0.5, 100, true));
    boxes.push_back(new box(4, 4, 4));
    boxes.push_back(new extbox(5, 5, 5, 0.5));
    boxes.push_back(new package(6, 6, 6, 0.5, 200, false));
    boxes.push_back(new box(7, 7, 7));

    int count_box = 0;
    int count_extbox = 0;
    int count_package = 0;

    for (box* b : boxes) {
        if (dynamic_cast<package*>(b)) {
            count_package++;
        } 
        else if (dynamic_cast<extbox*>(b)) {
            count_extbox++;
        } 
        else {
            count_box++;
        }
    }

    std::cout << "koluch object vector:" << std::endl;
    std::cout << "box:     " << count_box << std::endl;
    std::cout << "extbox:  " << count_extbox << std::endl;
    std::cout << "package: " << count_package << std::endl;

    for (box* b : boxes) {
        delete b;
    }

    return 0;
}