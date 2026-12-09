#include <iostream>
#include "extbox.hpp"
int main(){
    extbox a(10,8,5,2);
    std::cout<<"odject size= "<<sizeof(a)<<std::endl;
    a.print();
    a.addr();
    std::cout<<" voleme= "<<a.volume()<<std::endl;
    std::cout<<" box method "<<std::endl;
    a.box::print();
    a.box::addr();
    std::cout<<a.box::volume()<<std::endl;
    return 0;
}