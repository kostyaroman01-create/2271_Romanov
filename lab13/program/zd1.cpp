#include <iostream>
#include "box.hpp"
int main(){
    box a(10,8,5);
    a.print();
    a.addr();
    std::cout<<" voleme= "<<a.volume()<<std::endl;
}
