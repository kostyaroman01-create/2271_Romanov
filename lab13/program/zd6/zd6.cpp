#include <iostream>
#include <vector>
#include <algorithm> 
#include "box.hpp"
#include "extbox.hpp"

int main() {
    std::vector<box*> boxes;

    boxes.push_back(new box(10, 8, 5));       
    boxes.push_back(new extbox(10, 8, 5, 2)); 
    boxes.push_back(new box(2, 2, 2));        
    boxes.push_back(new extbox(20, 20, 20, 5));
    boxes.push_back(new box(5, 5, 5));        
    boxes.push_back(new extbox(10, 10, 10, 1)); 
    boxes.push_back(new box(3, 4, 5));        
    boxes.push_back(new extbox(15, 10, 5, 2.5)); 

    std::sort(boxes.begin(), boxes.end(), [](box* a, box* b) {
        return a->volume() < b->volume();
    });

    std::cout << "box sort: \n";
    for (int i = 0; i < boxes.size(); ++i) {
        std::cout << "box: " << i + 1 << " \n";
        std::cout << "volume: " << boxes[i]->volume() << "\n";
        
        if (extbox* j = dynamic_cast<extbox*>(boxes[i])) {
            j->print(); 
        } else {
            boxes[i]->print();
        }
        std::cout << "\n";
    }

    for (box* i : boxes) {
        delete i;
    }

    return 0;
}